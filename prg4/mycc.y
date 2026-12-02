/* TO BE COMPLETED */

%{

#include "lex.yy.h"
#include "global.h"

#define MAXFUN 100
#define MAXFLD 100

static struct ClassFile cf;

/* stacks of symbol tables and offsets, depth is just 2 in C (global/local) */
static Table *tblptr[2];
static int offset[2];

/* stack pointers (index into tblptr[] and offset[]) */
static int tblsp = -1;
static int offsp = -1;

/* stack operations */
#define top_tblptr	(tblptr[tblsp])
#define top_offset	(offset[offsp])
#define push_tblptr(t)	(tblptr[++tblsp] = t)
#define push_offset(n)	(offset[++offsp] = n)
#define pop_tblptr	(tblsp--)
#define pop_offset	(offsp--)

/* flag to indicate we are compiling main's body (to differentiate 'return') */
static int is_in_main = 0;
/* Convert integer to short-circuit, no change when already short circuit */
static Expr circuit(Expr *expr) {
    Expr result;

    if (!expr->type) {
	result = *expr;
    } else if (isint(expr->type)) {
	result.falselist = makelist(pc);
	emit3(ifeq, 0);
	result.truelist = makelist(pc);
	emit3(goto_, 0);
    } else {
	error("Type error");
    }

    // result.type = expr->type;
	result.type = NULL;
    return result;
}


/* Convert short-circuit logic to push of int 0 or 1 by backpatching */
static Type decircuit(Expr *expr) {
    Type rc;
    if (expr->type) {
	rc = expr->type;
    } else {
	backpatchlist(expr->falselist, pc);
	emit(iconst_0);
	emit3(goto_, 4);
	backpatchlist(expr->truelist, pc);
	emit(iconst_1);

	rc = mkint();
    }

    return rc;
}

static Type return_type;
Backpatchlist *return_list;

%}

/* declare YYSTYPE attribute types of tokens and nonterminals */
%union
{ Symbol *sym;  /* token value yylval.sym is the symbol table entry of an ID */
  unsigned num; /* token value yylval.num is the value of an int constant */
  float flt;    /* token value yylval.flt is the value of a float constant */
  char *str;    /* token value yylval.str is the value of a string constant */
  unsigned loc; /* location of instruction to backpatch */
  Type typ;	/* type descriptor */
  Expr exp;
}

/* declare ID token and its attribute type */
%token <sym> ID

/* Declare INT tokens (8 bit, 16 bit, 32 bit) and their attribute type 'num' */
%token <num> INT8 INT16 INT32

/* Declare FLT token for literal floats */
%token <flt> FLT

/* Declare STR token for literal strings */
%token <str> STR

/* declare tokens for keywords */
/* Note: install_id() returns Symbol* for keywords and identifiers */
%token <sym> BREAK CHAR DO ELSE FLOAT FOR IF INT MAIN RETURN VOID WHILE

/* declare operator tokens */
%right '=' PA NA TA DA MA AA XA OA LA RA
%left OR
%left AN
%left '|'
%left '^'
%left '&'
%left EQ NE LE '<' GE '>'
%left LS RS
%left '+' '-'
%left '*' '/' '%'
%right '!' '~'
%left PP NN 
%left '.' AR

/* Declare attribute types for marker nonterminals, such as K L M and N */
/* TODO: TO BE COMPLETED WITH ADDITIONAL NONMARKERS AS NECESSARY */
%type <loc> K L M N

%type <typ> type list args

%type <num> ptr

%type <exp> expr cond Mor Man 

%type <sym> ftype head


%%

prog	: Mprog exts	{ addwidth(top_tblptr, top_offset);
			  pop_tblptr;
			  pop_offset;
			}
	;

Mprog	: /* empty */	{ push_tblptr(mktable(NULL));
			  push_offset(0);
			}
	;

exts	: exts func
	| exts decl
	| /* empty */
	;

func	: MAIN '(' ')' Mmain block
			{ 
	// need a temporary table pointer
	Table *table;
	// the type of main is a JVM type descriptor
	Type type = mkfun("[Ljava/lang/String;", "V");

	// Backpatch the return
	backpatchlist(return_list, pc);

	// emit the epilogue part of main()
	emit3(getstatic, constant_pool_add_Fieldref(&cf, "java/lang/System", "out", "Ljava/io/PrintStream;"));
	emit(iload_2);
	emit3(invokevirtual, constant_pool_add_Methodref(&cf, "java/io/PrintStream", "println", "(I)V"));
	emit(return_);
	// method has public access and is static
	cf.methods[cf.method_count].access = ACC_PUBLIC | ACC_STATIC;
	// method name is "main"
	cf.methods[cf.method_count].name = "main";
	// method descriptor of "void main(String[] arg)"
	cf.methods[cf.method_count].descriptor = type;
	// local variables
	cf.methods[cf.method_count].max_locals = top_offset;
	// max operand stack size of this method
	cf.methods[cf.method_count].max_stack = 100;
	// length of bytecode is in the emitter’s pc variable
	cf.methods[cf.method_count].code_length = pc;
	// must copy code to make it persistent
	cf.methods[cf.method_count].code = copy_code();
	if (!cf.methods[cf.method_count].code)
	error("Out of memory");
	// advance to next method to store in method array
	cf.method_count++;
	if (cf.method_count > MAXFUN)
	error("Max number of functions exceeded");
	// add width information to table
	addwidth(top_tblptr, top_offset);
	// need this table of locals for enterproc
	table = top_tblptr;
	// exit the local scope by popping
	pop_tblptr;
	pop_offset;
	// enter the function in the global table
	enterproc(top_tblptr, $1, type, table);			
	}

	// User-defined function
	// | ftype Margs args ')' block
	| head block
	{
	// Type type = mkfun($3, return_type);	
	// look up existing type head
	Type type = gettype(tblptr[0],$1);	

	cf.methods[cf.method_count].access = ACC_PUBLIC | ACC_STATIC;
	cf.methods[cf.method_count].name = $1->lexptr;
	cf.methods[cf.method_count].descriptor = type;
	cf.methods[cf.method_count].code_length = pc; // the code size
	cf.methods[cf.method_count].code = copy_code();
	if (!cf.methods[cf.method_count].code)
		error("Out of memory");
	cf.methods[cf.method_count].max_stack = 100;
	cf.methods[cf.method_count].max_locals = top_offset;
	cf.method_count++;
	if (cf.method_count > MAXFUN)
		error("Max number of functions exceeded");

		// save width information
		addwidth(top_tblptr, top_offset);

		// save table for enterproc
		Table *table = top_tblptr;

		// exit local scope by popping
		pop_tblptr;
		pop_offset;

		// enter procedure in global table
		enterproc(top_tblptr, $1, type, table);
	}

	;

head	:ftype Margs args ')'
	{
		// add the function to the global table
		enterproc(tblptr[0],$1, mkfun($3, return_type),NULL);
		$$ = $1; // pass the function name up to the function rule
	}
	;

	// Assign return_type and pass ID back through ftype
ftype	: type ID '(' 
      	{
      	return_type = $1;
	$$ = $2;
	}

Mmain	:		{ 
        int label1, label2;
	Table *table;
	// create new table for local scope of main()
	table = mktable(top_tblptr);
	// push it to create new scope
	push_tblptr(table);
	// for main(), we must start with offset 3 in the local variables of the frame
	push_offset(3);
	// init code block to store stmts
	init_code();
	// emit the prologue part of main()
	emit(aload_0);
	emit(arraylength);
	emit2(newarray, T_INT);
	emit(astore_1);
	emit(iconst_0);
	emit(istore_2);
	label1 = pc;
	emit(iload_2);
	emit(aload_0);
	emit(arraylength);
	label2 = pc;
	emit3(if_icmpge, PAD);
	emit(aload_1);
	emit(iload_2);
	emit(aload_0);
	emit(iload_2);
	emit(aaload);
	emit3(invokestatic, constant_pool_add_Methodref(&cf, "java/lang/Integer", "parseInt", "(Ljava/lang/String;)I"));
	emit(iastore);
	emit32(iinc, 2, 1);
	emit3(goto_, label1 - pc);
	backpatch(label2, pc - label2);
	// global flag to indicate we’re in main()
	is_in_main = 1;			}
	;

Margs	:		{ /* TASK 3: TO BE COMPLETED
			  Josiah: I think this is right? 
			  assignment says create new table, push on tblptr
			  and push offset 0 
*/
			  Table *table = mktable(top_tblptr);
			  push_tblptr(table);
		      	  push_offset(0);
			  init_code();
			  is_in_main = 0;
			}
	;

block	: '{' decls stmts '}'
	;

decls	: decls decl
	| /* empty */
	;

decl	: list ';'
	;

type	: VOID		{ $$ = mkvoid(); }
	| INT		{ $$ = mkint(); }
	| FLOAT		{ $$ = mkfloat(); }
	| CHAR		{ $$ = mkchar(); }
	;

args	: args ',' type ID
	{ 
	if ($4 && ischar($3))
		enter(top_tblptr, $4, mkstr(), top_offset++);
	else
		enter(top_tblptr, $4, $3, top_offset++);
	$$ = mkpair($1, $3);
	}
	| type ID	
	{ 
	if ($2 && ischar($1))	
		enter(top_tblptr, $2, mkstr(), top_offset++);
	else
		enter(top_tblptr, $2, $1, top_offset++);
	$$ = $1;
	}
	;

/* Josiah: For the two rules below I simply copied the above while maintaining
	   proper positions for $ references */
list	: list ',' ID
			{ /* TASK 1 and 4: TO BE COMPLETED */
			  /* $1 is the type */
			  /* $3 == 1 means pointer type for ID, e.g. char* so use mkstr() */		
			// Global variable declaration
			if (top_tblptr->level == 0) {
			cf.fields[cf.field_count].access = ACC_STATIC;
			cf.fields[cf.field_count].name = $3->lexptr;
			cf.fields[cf.field_count].descriptor = $1;
			cf.field_count++;
			enter(top_tblptr, $3, $1, constant_pool_add_Fieldref(
				&cf, cf.name, $3->lexptr, $1));

			// Local variable declaration
			} else {
			if ($1 && ischar($1))
				enter(top_tblptr, $3, mkstr(), top_offset++);
			else
				enter(top_tblptr, $3, $1, top_offset++);
			}
			$$ = $1;
			}

			
	| type ID	{ /* TASK 1 and 4: TO BE COMPLETED */
			  /* $2 == 1 means pointer type for ID, e.g. char* so use mkstr() */
			// Global variable declaration

			if (top_tblptr->level == 0) {
			cf.fields[cf.field_count].access = ACC_STATIC;
			cf.fields[cf.field_count].name = $2->lexptr;
			cf.fields[cf.field_count].descriptor = $1;
			cf.field_count++;
			enter(top_tblptr, $2, $1, constant_pool_add_Fieldref(
				&cf, cf.name, $2->lexptr, $1));
			
			// Local variable declaration
			} else {
			if ($2 && ischar($1))
				enter(top_tblptr, $2, mkstr(), top_offset++);
			else
				enter(top_tblptr, $2, $1, top_offset++);

			  $$ = $1;
			}
			}
	;

ptr	: /* empty */	{ $$ = 0; }
	| '*'		{ $$ = 1; }
	;

stmts   : stmts stmt
        | /* empty */
        ;

/* TASK 1: TO BE COMPLETED: */
stmt    : ';'
        | expr ';'      { 
	decircuit(&$1);
	emit(pop); /* do not leave a value on the stack */ 
	}
        | IF '(' cond ')' M stmt
                        { backpatch($5, pc - $5); }
						/* error("if-then not implemented");  */

        | IF '(' cond ')' M stmt ELSE N L stmt
                        { backpatch($5, $9 - $5);      
                          backpatch($8, pc - $8);   }
						  /* error("if-then-else not implemented"); */
        | WHILE '(' L cond ')' M stmt N
                        { backpatch($6, pc - $6);    
                          backpatch($8, $3 - $8); }
						  /* error("while-loop not implemented");  */
        | DO L stmt WHILE '(' cond ')' ';'
                        { emit3(ifne, $2 - pc);  }
						/* error("do-while-loop not implemented"); */
        | FOR '(' expr { decircuit(&$3); emit(pop); } ';' L cond M N ';' L expr { decircuit(&$12); emit(pop); } N ')' L stmt N
                        { backpatch($8,  pc  - $8);
                          backpatch($9,  $16 - $9);
                          backpatch($14, $6  - $14);
                          backpatch($18, $11 - $18);    }        
	| RETURN expr ';'
        { 
		// Attempt to decircuit expr if it's a branch
		$2.type = decircuit(&$2);
		if (is_in_main) { 
			// we need to make sure mains result is an int
			if(isfloat($2.type))emit(f2i);
			emit(istore_2);
			return_list = mergelist(return_list, makelist(pc));
			emit3(goto_, 0); // and backpatch!
		} else if (isint(return_type) && isint($2.type))
			emit(ireturn);
		else if (isfloat(return_type) && isfloat($2.type))
			emit(freturn);
		else if (isstr(return_type) && isstr($2.type))
			emit(areturn);
		else {
			error("Type error: RETURN expr ';'");
		}			
	}
	| BREAK ';'	{ /* BREAK is optional to implement (see Pr3) */
			  error("break not implemented");
			}
        | '{' stmts '}'
        | error ';'     { yyerrok; }
        ;

exprs	: exprs ',' expr
	| expr
	;

/************************** COMPOUND ASSIGNMENT *******************************/

	/*	I wrote the template and adapted these	 	*/
	/*	before I realized it was in the breadcrumb...	*/
	/*	:(				      -Josiah	*/

expr    : ID   '=' expr {
	// Taken from the assignment part 5
	// All assignment operators attempt a decircuit before evaluation.
	// This is always safe as only NULL types are modified by decircuit
	$3.type = decircuit(&$3);
       	int place = getplace(top_tblptr, $1);
	emit(dup);
	if (isint(gettype(top_tblptr, $1))) { 
		if (isfloat($3.type))
			emit(f2i);
		if (getlevel(top_tblptr, $1) == 0)
			emit3(putstatic, place);
		else
			emit2(istore, place);
	} else if (isfloat(gettype(top_tblptr, $1))) { 
		if (isint($3.type))
			emit(i2f);

		if (getlevel(top_tblptr, $1) == 0)
			emit3(putstatic, place);
		else
			emit2(fstore, place);
	} else if (isstr(gettype(top_tblptr, $1)) && isstr($3.type)) { 
		if (getlevel(top_tblptr, $1) == 0)
			emit3(putstatic, place);
		else
			emit2(astore, place);
	}
		else
			error("Type error: ID = expr");
	$$.type = $3.type;

	}

        | ID   PA  expr {
	$3.type = decircuit(&$3);
	// Get place of variable
       	int place = getplace(top_tblptr, $1);

	// If swap is required, it is placed into the stack like so:
	// emit(load var)
	// emit(swap) <-
	// emit(operation)

	// If ID is an integer
	if (isint(gettype(top_tblptr, $1))) { 

		// If Expr is a float, convert to int
		if (isfloat($3.type))
			emit(f2i);

		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(iadd);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(iload, place);
			emit(iadd);
			emit(dup);
			emit2(istore, place);
		}

	// If ID is a float
	} else if (isfloat(gettype(top_tblptr, $1))) { 

		// If expr is an int, convert to float
		if (isint($3.type))
			emit(i2f);

		// Store the top (F) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(fadd);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(fload, place);
			emit(fadd);
			emit(dup);
			emit2(fstore, place);
		}

	// If ID is a string, reject it
	} else {
		error("Type error");
	}
	$$.type = $3.type;
	}

        | ID   TA  expr {

	$3.type = decircuit(&$3);
	// Get place of variable
       	int place = getplace(top_tblptr, $1);

	// If ID is an integer
	if (isint(gettype(top_tblptr, $1))) { 

		// If Expr is a float, convert to int
		if (isfloat($3.type))
			emit(f2i);

		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(imul);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(iload, place);
			emit(imul);
			emit(dup);
			emit2(istore, place);
		}

	// If ID is a float
	} else if (isfloat(gettype(top_tblptr, $1))) { 

		// If expr is an int, convert to float
		if (isint($3.type))
			emit(i2f);

		// Store the top (F) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(fmul);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(fload, place);
			emit(fmul);
			emit(dup);
			emit2(fstore, place);
		}

	// If ID is a string, reject it
	}
	else
		error("Type error: ID += expr");
	$$.type = $3.type;

	}
        | ID   AA  expr {
	$3.type = decircuit(&$3);
	// Get place of variable
       	int place = getplace(top_tblptr, $1);

	// If Expr is a float, convert to int
	if (isfloat($3.type))
		emit(f2i);

	// If ID is an integer
	if (isint(gettype(top_tblptr, $1))) { 


		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			// emit(swap);						
			emit(iand);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(iload, place);
			// emit(swap);						
			emit(iand);
			emit(dup);
			emit2(istore, place);
		}

	// If ID is a float
	} else if (isfloat(gettype(top_tblptr, $1))) { 

		// Store the top (F) value on the stack
		// Convert to an integer
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(f2i);
			// emit(swap);			
			emit(iand);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(fload, place);
			emit(f2i);
			// emit(swap);						
			emit(iand);
			emit(dup);
			emit2(fstore, place);
		}

	// If ID is a string, reject it
	}
	else
		error("Type error");
	$$.type = $3.type;

}
        | ID   XA  expr {
	$3.type = decircuit(&$3);
	// Get place of variable
       	int place = getplace(top_tblptr, $1);

	// If Expr is a float, convert to int
	if (isfloat($3.type))
		emit(f2i);

	// If ID is an integer
	if (isint(gettype(top_tblptr, $1))) { 


		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			// emit(swap);						
			emit(ixor);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(iload, place);
			// emit(swap);						
			emit(ixor);
			emit(dup);
			emit2(istore, place);
		}

	// If ID is a float
	} else if (isfloat(gettype(top_tblptr, $1))) { 

		// Store the top (F) value on the stack
		// Convert to an integer
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(f2i);
			// emit(swap);			
			emit(ixor);
			emit(dup);			
			emit3(putstatic, place);
		} else {
			emit2(fload, place);
			emit(f2i);
			// emit(swap);						
			emit(ixor);
			emit(dup);
			emit2(fstore, place);
		}

	// If ID is a string, reject it
	}
	else
		error("Type error");
	$$.type = $3.type;
}
        | ID   OA  expr {
	$3.type = decircuit(&$3);
	// Get place of variable
       	int place = getplace(top_tblptr, $1);

	// If Expr is a float, convert to int
	if (isfloat($3.type))
		emit(f2i);

	// If ID is an integer
	if (isint(gettype(top_tblptr, $1))) { 


		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			// emit(swap);						
			emit(ior);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(iload, place);
			// emit(swap);						
			emit(ior);
			emit(dup);
			emit2(istore, place);
		}

	// If ID is a float
	} else if (isfloat(gettype(top_tblptr, $1))) { 

		// Store the top (F) value on the stack
		// Convert to an integer
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(f2i);
			// emit(swap);			
			emit(ior);
			emit(dup);			
			emit3(putstatic, place);
		} else {
			emit2(fload, place);
			emit(f2i);
			// emit(swap);						
			emit(ior);
			emit(dup);
			emit2(fstore, place);
		}

	// If ID is a string, reject it
	}
	else
		error("Type error");
	$$.type = $3.type;

}

	/* swap-required rules */
        | ID   LA  expr {
	$3.type = decircuit(&$3);
	// Get place of variable
       	int place = getplace(top_tblptr, $1);

	// If Expr is a float, convert to int
	if (isfloat($3.type))
		emit(f2i);

	// If ID is an integer
	if (isint(gettype(top_tblptr, $1))) { 


		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(swap);						
			emit(ishl);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(iload, place);
			emit(swap);						
			emit(ishl);
			emit(dup);
			emit2(istore, place);
		}

	// If ID is a float
	} else if (isfloat(gettype(top_tblptr, $1))) { 

		// Store the top (F) value on the stack
		// Convert to an integer
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(f2i);
			emit(swap);			
			emit(ishl);
			emit(dup);			
			emit3(putstatic, place);
		} else {
			emit2(fload, place);
			emit(f2i);
			emit(swap);						
			emit(ishl);
			emit(dup);
			emit2(fstore, place);
		}

	// If ID is a string, reject it
	}
	else
		error("Type error");
	$$.type = $3.type;

}
        | ID   RA  expr {
	$3.type = decircuit(&$3);
	// Get place of variable
       	int place = getplace(top_tblptr, $1);

	// If Expr is a float, convert to int
	if (isfloat($3.type))
		emit(f2i);

	// If ID is an integer
	if (isint(gettype(top_tblptr, $1))) { 


		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(swap);						
			emit(ishr);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(iload, place);
			emit(swap);						
			emit(ishr);
			emit(dup);
			emit2(istore, place);
		}

	// If ID is a float
	} else if (isfloat(gettype(top_tblptr, $1))) { 

		// Store the top (F) value on the stack
		// Convert to an integer
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(f2i);
			emit(swap);			
			emit(ishr);
			emit(dup);			
			emit3(putstatic, place);
		} else {
			emit2(fload, place);
			emit(f2i);
			emit(swap);						
			emit(ishr);
			emit(dup);
			emit2(fstore, place);
		}

	// If ID is a string, reject it
	}
	else
		error("Type error");
	$$.type = $3.type;

}
        | ID   DA  expr {
	$3.type = decircuit(&$3);
	// Get place of variable
       	int place = getplace(top_tblptr, $1);

	// If ID is an integer
	if (isint(gettype(top_tblptr, $1))) { 

		// If Expr is a float, convert to int
		if (isfloat($3.type))
			emit(f2i);

		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(swap);						
			emit(idiv);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(iload, place);
			emit(swap);			
			emit(idiv);
			emit(dup);
			emit2(istore, place);
		}

	// If ID is a float
	} else if (isfloat(gettype(top_tblptr, $1))) { 

		// If expr is an int, convert to float
		if (isint($3.type))
			emit(i2f);

		// Store the top (F) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(swap);			
			emit(fdiv);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(fload, place);
			emit(swap);			
			emit(fdiv);
			emit(dup);
			emit2(fstore, place);
		}

	// If ID is a string, reject it
	}
	else
		error("Type error");
	$$.type = $3.type;

}
        | ID   MA  expr {
	$3.type = decircuit(&$3);
	// Get place of variable
       	int place = getplace(top_tblptr, $1);

	// If ID is an integer
	if (isint(gettype(top_tblptr, $1))) { 

		// If Expr is a float, convert to int
		if (isfloat($3.type))
			emit(f2i);

		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(swap);						
			emit(irem);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(iload, place);
			emit(swap);			
			emit(irem);
			emit(dup);
			emit2(istore, place);
		}

	// If ID is a float
	} else if (isfloat(gettype(top_tblptr, $1))) { 

		// If expr is an int, convert to float
		if (isint($3.type))
			emit(i2f);

		// Store the top (F) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(swap);			
			emit(frem);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(fload, place);
			emit(swap);			
			emit(frem);
			emit(dup);
			emit2(fstore, place);
		}

	// If ID is a string, reject it
	}
	else
		error("Type error");
	$$.type = $3.type;

}
        | ID   NA  expr {
	$3.type = decircuit(&$3);
	// Get place of variable
       	int place = getplace(top_tblptr, $1);

	// If ID is an integer
	if (isint(gettype(top_tblptr, $1))) { 

		// If Expr is a float, convert to int
		if (isfloat($3.type))
			emit(f2i);

		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(swap);						
			emit(isub);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(iload, place);
			emit(swap);			
			emit(isub);
			emit(dup);
			emit2(istore, place);
		}

	// If ID is a float
	} else if (isfloat(gettype(top_tblptr, $1))) { 

		// If expr is an int, convert to float
		if (isint($3.type))
			emit(i2f);

		// Store the top (F) value on the stack
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
			emit(swap);			
			emit(fsub);
			emit(dup);
			emit3(putstatic, place);
		} else {
			emit2(fload, place);
			emit(swap);			
			emit(fsub);
			emit(dup);
			emit2(fstore, place);
		}

	// If ID is a string, reject it
	}
	else
		error("Type error");
	$$.type = $3.type;

}


	/* Short-circuit OR evaluation */
	| Mor expr %prec OR
     	{
	// Branch right-hand side
	Expr right = circuit(&$2);

	// Backpatch true jumps
   	$$.truelist = mergelist($1.truelist, right.truelist);

	// Left operand is false, set falselist to right operand's falselist
	$$.falselist = right.falselist;

	// Indicate that the left-hand side is in branch, or circuit form
	$$.type = NULL;
	}
		// second half of short circuit
		// This finishes the right operand
        | Man expr %prec AN
	{
		// turn the right side into jumps
		Expr right = circuit(&$2); 

		$$.truelist = right.truelist;
		$$.falselist = mergelist($1.falselist, right.falselist);
	
		$$.type = NULL;
	}


	/* bitwise operations */
        | expr '|' expr { emit(ior); }
        | expr '^' expr { emit(ixor); }
        | expr '&' expr { emit(iand); }

	/* If the evaluation is true, branch. Otherwise, flow continues.
	   True should emit 1, false 0, so use offsets and jumps to
	   emit the correct one. */
        | expr EQ  expr { emit3(if_icmpeq, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
        | expr NE  expr { emit3(if_icmpne, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
        | expr '<' expr { emit3(if_icmplt, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
        | expr '>' expr { emit3(if_icmpgt, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
        | expr LE  expr { emit3(if_icmple, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
        | expr GE  expr { emit3(if_icmpge, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }

	/* Type-checking to be implemented soon */
        | expr LS  expr { emit(ishl); }
        | expr RS  expr { emit(ishr); }
        | expr '+' expr 

	{
	// if operand 1 is an int, resulting expression should be int
	if (isint($1.type)) { 

		// If Expr is a float, convert to int
		if (isfloat($3.type))
			emit(f2i);
			
		// Perform int addition
		//emit(swap);
		emit(iadd);

	// If ID is a float
	} else if (isfloat($1.type)) { 

		// If expr is an int, convert to float
		if (isint($3.type))
			emit(i2f);

		//emit(swap);
		emit(fadd);


	// If ID is a string, reject it
	} else {
		error("Type error");
	$$.type = $1.type;
	}
	}
        | expr '-' expr 
	{
	// if operand 1 is an int, resulting expression should be int
	if (isint($1.type)) { 

		// If Expr is a float, convert to int
		if (isfloat($3.type))
			emit(f2i);
			
		// Perform int addition
		// emit(swap);
		emit(isub);

	// If ID is a float
	} else if (isfloat($1.type)) { 

		// If expr is an int, convert to float
		if (isint($3.type))
			emit(i2f);

		// emit(swap);
		emit(fsub);


	// If ID is a string, reject it
	} else {
		error("Type error");
	$$.type = $1.type;
	}

	}
        | expr '*' expr 
	{ 
	// if operand 1 is an int, resulting expression should be int
	if (isint($1.type)) { 

		// If Expr is a float, convert to int
		if (isfloat($3.type))
			emit(f2i);
			
		// Perform int addition
		//emit(swap);
		emit(imul);

	// If ID is a float
	} else if (isfloat($1.type)) { 

		// If expr is an int, convert to float
		if (isint($3.type))
			emit(i2f);

		//emit(swap);
		emit(fmul);


	// If ID is a string, reject it
	} else {
		error("Type error");
	$$.type = $1.type;
	}

	}
        | expr '/' expr 
	{
 	// if operand 1 is an int, resulting expression should be int
	if (isint($1.type)) { 

		// If Expr is a float, convert to int
		if (isfloat($3.type))
			emit(f2i);
			
		// Perform int addition
		// emit(swap);
		emit(idiv);

	// If ID is a float
	} else if (isfloat($1.type)) { 

		// If expr is an int, convert to float
		if (isint($3.type))
			emit(i2f);

		// emit(swap);
		emit(fdiv);


	// If ID is a string, reject it
	} else {
		error("Type error");
	$$.type = $1.type;
	}

	}
        | expr '%' expr 
	{
	// if operand 1 is an int, resulting expression should be int
	if (isint($1.type)) { 

		// If Expr is a float, convert to int
		if (isfloat($3.type))
			emit(f2i);
			
		// Perform int addition
		// emit(swap);
		emit(irem);

	// If ID is a float
	} else if (isfloat($1.type)) { 

		// If expr is an int, convert to float
		if (isint($3.type))
			emit(i2f);

		// emit(swap);
		emit(frem);


	// If ID is a string, reject it
	} else {
		error("Type error");
	$$.type = $1.type;
	}
	}

	/* If true, emit false. If false, emit true. ifeq flows forward if value is 1, jumps if 0. */
        | '!' expr      { emit3(ifeq, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
        // | '~' expr      { /* TODO: TO BE COMPLETED */ error("~ operator not implemented"); }	 { /* emit(); */ }
        | '~' expr      { emit(iconst_m1); emit(ixor); $$.type = mkint(); }

		| '+' expr %prec '!' /* '+' at same precedence level as '!' */ { /* do nothing */ }
        | '-' expr %prec '!' /* '-' at same precedence level as '!' */ { emit(ineg); }
        | '(' expr ')' {}
        | '$' INT8      { // check that we are in main()
		if (is_in_main) {
			emit(aload_1);
			emit2(bipush, $2);
			emit(iaload);
		} else
			error("invalid use of $# in function");

		$$.type = mkint();	
		}
	| PP ID {
   	 int place = getplace(top_tblptr, $2);
  	  emit32(iinc, place, 1);
  	  emit2(iload, place);
	  $$.type = mkint();	  
	}

	| NN ID {
	    int place = getplace(top_tblptr, $2);
 	   emit32(iinc, place, -1);
 	   emit2(iload, place);
	  $$.type = mkint();	  
	}

	| ID PP {
 	   int place = getplace(top_tblptr, $1);
 	   emit2(iload, place);
  	  emit32(iinc, place, 1);
  	  $$.type = mkint();	  
	}

	| ID NN {
   	 int place = getplace(top_tblptr, $1);
  	  emit2(iload, place);
  	  emit32(iinc, place, -1);
  	  $$.type = mkint();
	}        
	| ID 
	{
		int place = getplace(top_tblptr, $1);

		// Global variable
		if (getlevel(top_tblptr, $1) == 0) {
			emit3(getstatic, place);
		}
		// Local variable
		else {

			if (isint(gettype(top_tblptr, $1)))
				emit2(iload, place);
			else if (isfloat(gettype(top_tblptr, $1)))
				emit2(fload, place);
		}
		$$.type = gettype(top_tblptr, $1);

	}
        | INT8          { 
		emit2(bipush, $1); 
		$$.type = mkint();
	}
        | INT16         { 
		emit3(sipush, $1); 
		$$.type = mkint();
	}
        | INT32         { 
		emit2(ldc, constant_pool_add_Integer(&cf, $1)); 
		$$.type = mkint();
	}
	| FLT		{ 
		emit2(ldc, constant_pool_add_Float(&cf, $1)); 
		$$.type = mkfloat();
	}
	| STR		{ 
		emit2(ldc, constant_pool_add_String(&cf, 
				constant_pool_add_Utf8(&cf, $1))); 
		$$.type = mkstr();
	}
	| ID '(' exprs ')'
			{ // Emits code to implement function call
			   emit3(invokestatic, constant_pool_add_Methodref(
				&cf, cf.name, $1->lexptr,
				 gettype(top_tblptr, $1)));
			   $$.type = mkret(gettype(top_tblptr, $1));
			}
        ;

K       : /* empty */   { $$ = pc; emit3(ifne, 0); }
        ;

L       : /* empty */   { $$ = pc; }
        ;

M       : /* empty */   { $$ = pc;	/* location of inst. to backpatch */
			  emit3(ifeq, 0);
			}
        ;

N       : /* empty */   { $$ = pc;	/* location of inst. to backpatch */
			  emit3(goto_, 0);
			}
        ;

P       : /* empty */   { emit(pop); }
        ;

	// Second-half of OR expression
Mor	: expr OR
    	{
	// Branch the left operand and return through Mor
	$$ = circuit(&$1);
	// Backpatch false to jump to position before second expr
	backpatchlist($$.falselist, pc);
	}
	;
Man	: expr AN
    	{
	// Pass left operand forward and circuit
	$$ = circuit(&$1);

	// If true, flow to next expression
	backpatchlist($$.truelist, pc);	
	}
	;
	// Non-terminal for code where conditional expr is expected
cond	: expr
     	{
	$$ = $1;
	$$.type = decircuit(&$$);
	}
	;
%%

int main(int argc, char **argv)
{
	// init the compiler
	init();

	// set up a new class file structure
	init_ClassFile(&cf);

	// class has public access
	cf.access = ACC_PUBLIC;

	// class name is "Code"
	cf.name = "Code";

	// field counter (incremented for each field we add)
	cf.field_count = 0;

	// method counter (incremented for each method we add)
	cf.method_count = 0;

	// allocate an array of MAXFLD fields
	cf.fields = (struct FieldInfo*)malloc(MAXFLD * sizeof(struct FieldInfo));

	// allocate an array of MAXFUN methods
	cf.methods = (struct MethodInfo*)malloc(MAXFUN * sizeof(struct MethodInfo));

	if (!cf.methods)
		error("Out of memory");

	if (argc > 1)
		if (!(yyin = fopen(argv[1], "r")))
			error("Cannot open file for reading");

	if (yyparse() || errnum > 0)
		error("Compilation errors: class file not saved");

	fprintf(stderr, "Compilation successful: saving %s.class\n", cf.name);

	// save class file
	save_classFile(&cf);

	return 0;
}

