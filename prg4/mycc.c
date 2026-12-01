/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 3 "mycc.y"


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


#line 102 "mycc.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "mycc.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_ID = 3,                         /* ID  */
  YYSYMBOL_INT8 = 4,                       /* INT8  */
  YYSYMBOL_INT16 = 5,                      /* INT16  */
  YYSYMBOL_INT32 = 6,                      /* INT32  */
  YYSYMBOL_FLT = 7,                        /* FLT  */
  YYSYMBOL_STR = 8,                        /* STR  */
  YYSYMBOL_BREAK = 9,                      /* BREAK  */
  YYSYMBOL_CHAR = 10,                      /* CHAR  */
  YYSYMBOL_DO = 11,                        /* DO  */
  YYSYMBOL_ELSE = 12,                      /* ELSE  */
  YYSYMBOL_FLOAT = 13,                     /* FLOAT  */
  YYSYMBOL_FOR = 14,                       /* FOR  */
  YYSYMBOL_IF = 15,                        /* IF  */
  YYSYMBOL_INT = 16,                       /* INT  */
  YYSYMBOL_MAIN = 17,                      /* MAIN  */
  YYSYMBOL_RETURN = 18,                    /* RETURN  */
  YYSYMBOL_VOID = 19,                      /* VOID  */
  YYSYMBOL_WHILE = 20,                     /* WHILE  */
  YYSYMBOL_21_ = 21,                       /* '='  */
  YYSYMBOL_PA = 22,                        /* PA  */
  YYSYMBOL_NA = 23,                        /* NA  */
  YYSYMBOL_TA = 24,                        /* TA  */
  YYSYMBOL_DA = 25,                        /* DA  */
  YYSYMBOL_MA = 26,                        /* MA  */
  YYSYMBOL_AA = 27,                        /* AA  */
  YYSYMBOL_XA = 28,                        /* XA  */
  YYSYMBOL_OA = 29,                        /* OA  */
  YYSYMBOL_LA = 30,                        /* LA  */
  YYSYMBOL_RA = 31,                        /* RA  */
  YYSYMBOL_OR = 32,                        /* OR  */
  YYSYMBOL_AN = 33,                        /* AN  */
  YYSYMBOL_34_ = 34,                       /* '|'  */
  YYSYMBOL_35_ = 35,                       /* '^'  */
  YYSYMBOL_36_ = 36,                       /* '&'  */
  YYSYMBOL_EQ = 37,                        /* EQ  */
  YYSYMBOL_NE = 38,                        /* NE  */
  YYSYMBOL_LE = 39,                        /* LE  */
  YYSYMBOL_40_ = 40,                       /* '<'  */
  YYSYMBOL_GE = 41,                        /* GE  */
  YYSYMBOL_42_ = 42,                       /* '>'  */
  YYSYMBOL_LS = 43,                        /* LS  */
  YYSYMBOL_RS = 44,                        /* RS  */
  YYSYMBOL_45_ = 45,                       /* '+'  */
  YYSYMBOL_46_ = 46,                       /* '-'  */
  YYSYMBOL_47_ = 47,                       /* '*'  */
  YYSYMBOL_48_ = 48,                       /* '/'  */
  YYSYMBOL_49_ = 49,                       /* '%'  */
  YYSYMBOL_50_ = 50,                       /* '!'  */
  YYSYMBOL_51_ = 51,                       /* '~'  */
  YYSYMBOL_PP = 52,                        /* PP  */
  YYSYMBOL_NN = 53,                        /* NN  */
  YYSYMBOL_54_ = 54,                       /* '.'  */
  YYSYMBOL_AR = 55,                        /* AR  */
  YYSYMBOL_56_ = 56,                       /* '('  */
  YYSYMBOL_57_ = 57,                       /* ')'  */
  YYSYMBOL_58_ = 58,                       /* '{'  */
  YYSYMBOL_59_ = 59,                       /* '}'  */
  YYSYMBOL_60_ = 60,                       /* ';'  */
  YYSYMBOL_61_ = 61,                       /* ','  */
  YYSYMBOL_62_ = 62,                       /* '$'  */
  YYSYMBOL_YYACCEPT = 63,                  /* $accept  */
  YYSYMBOL_prog = 64,                      /* prog  */
  YYSYMBOL_Mprog = 65,                     /* Mprog  */
  YYSYMBOL_exts = 66,                      /* exts  */
  YYSYMBOL_func = 67,                      /* func  */
  YYSYMBOL_Mmain = 68,                     /* Mmain  */
  YYSYMBOL_Margs = 69,                     /* Margs  */
  YYSYMBOL_block = 70,                     /* block  */
  YYSYMBOL_decls = 71,                     /* decls  */
  YYSYMBOL_decl = 72,                      /* decl  */
  YYSYMBOL_type = 73,                      /* type  */
  YYSYMBOL_args = 74,                      /* args  */
  YYSYMBOL_list = 75,                      /* list  */
  YYSYMBOL_stmts = 76,                     /* stmts  */
  YYSYMBOL_stmt = 77,                      /* stmt  */
  YYSYMBOL_exprs = 78,                     /* exprs  */
  YYSYMBOL_expr = 79,                      /* expr  */
  YYSYMBOL_80_1 = 80,                      /* $@1  */
  YYSYMBOL_K = 81,                         /* K  */
  YYSYMBOL_L = 82,                         /* L  */
  YYSYMBOL_M = 83,                         /* M  */
  YYSYMBOL_N = 84,                         /* N  */
  YYSYMBOL_P = 85                          /* P  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_uint8 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   498

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  63
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  23
/* YYNRULES -- Number of rules.  */
#define YYNRULES  89
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  187

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   296


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    50,     2,     2,    62,    49,    36,     2,
      56,    57,    47,    45,    61,    46,    54,    48,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,    60,
      40,    21,    42,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,    35,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,    58,    34,    59,    51,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    32,    33,    37,    38,
      39,    41,    43,    44,    52,    53,    55
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    88,    88,    94,    99,   100,   101,   104,   144,   181,
     219,   231,   234,   235,   238,   241,   242,   243,   244,   247,
     254,   264,   288,   316,   317,   321,   322,   323,   325,   327,
     329,   331,   333,   339,   342,   343,   346,   347,   351,   382,
     438,   489,   544,   598,   655,   710,   765,   820,   875,   933,
     934,   937,   938,   939,   944,   945,   946,   947,   948,   949,
     952,   953,   954,   955,   956,   957,   958,   961,   962,   962,
     963,   964,   965,   966,   975,   976,   977,   978,   979,   996,
     997,   998,   999,  1000,  1002,  1011,  1014,  1017,  1022,  1027
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "ID", "INT8", "INT16",
  "INT32", "FLT", "STR", "BREAK", "CHAR", "DO", "ELSE", "FLOAT", "FOR",
  "IF", "INT", "MAIN", "RETURN", "VOID", "WHILE", "'='", "PA", "NA", "TA",
  "DA", "MA", "AA", "XA", "OA", "LA", "RA", "OR", "AN", "'|'", "'^'",
  "'&'", "EQ", "NE", "LE", "'<'", "GE", "'>'", "LS", "RS", "'+'", "'-'",
  "'*'", "'/'", "'%'", "'!'", "'~'", "PP", "NN", "'.'", "AR", "'('", "')'",
  "'{'", "'}'", "';'", "','", "'$'", "$accept", "prog", "Mprog", "exts",
  "func", "Mmain", "Margs", "block", "decls", "decl", "type", "args",
  "list", "stmts", "stmt", "exprs", "expr", "$@1", "K", "L", "M", "N", "P", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-154)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-1)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
    -154,    29,  -154,  -154,    -3,  -154,  -154,  -154,   -25,  -154,
    -154,  -154,    61,   -49,     8,    18,  -154,    82,  -154,  -154,
    -154,    28,    62,  -154,  -154,    88,   -29,    62,  -154,    28,
      62,  -154,    90,   114,  -154,    91,  -154,    36,    14,  -154,
    -154,  -154,  -154,  -154,    37,  -154,    42,    45,   210,    47,
     210,   210,   210,   210,    99,   101,   210,  -154,  -154,  -154,
     102,  -154,   187,  -154,  -154,   210,   210,   210,   210,   210,
     210,   210,   210,   210,   210,   210,  -154,  -154,   210,  -154,
     192,   210,   210,   241,  -154,  -154,  -154,  -154,   374,  -154,
    -154,   270,   132,  -154,   210,   210,   210,   210,   210,   210,
     210,   210,   210,   210,   210,   210,   210,   210,   210,   210,
     210,   210,  -154,   374,   374,   374,   374,   374,   374,   374,
     374,   374,   374,   374,    22,   374,    87,   374,   296,  -154,
     210,  -154,  -154,  -154,   391,   407,   422,   436,   449,   248,
     248,   248,   248,   248,   248,   108,   108,    41,    41,  -154,
    -154,  -154,  -154,   210,    52,    49,  -154,   322,   374,   210,
    -154,   192,  -154,   348,   210,   100,   192,  -154,   374,  -154,
    -154,    53,  -154,   192,  -154,  -154,    54,  -154,  -154,   210,
     374,  -154,    67,  -154,   192,  -154,  -154
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       3,     0,     6,     1,     2,    18,    17,    16,     0,    15,
       4,     5,     0,     0,     0,    22,    14,     0,     9,    10,
      21,     0,     0,    13,     7,     0,     0,    24,    20,     0,
       0,    12,     0,     0,     8,     0,    22,     0,    78,    79,
      80,    81,    82,    83,     0,    86,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,    24,    11,    25,
       0,    23,     0,    19,    35,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    76,    77,     0,    33,
       0,     0,     0,     0,    86,    70,    71,    67,    68,    74,
      75,     0,     0,    73,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,    26,    38,    39,    48,    40,    46,    47,    41,
      42,    43,    44,    45,     0,    37,     0,    89,     0,    32,
       0,    69,    72,    34,    49,    50,    51,    52,    53,    54,
      55,    58,    56,    59,    57,    60,    61,    62,    63,    64,
      65,    66,    84,     0,     0,     0,    87,     0,    36,     0,
      86,     0,    87,     0,     0,    27,     0,    85,    87,    88,
      88,     0,    88,     0,    29,    30,     0,    28,    86,     0,
      89,    88,     0,    86,     0,    88,    31
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
    -154,  -154,  -154,  -154,  -154,  -154,  -154,    97,  -154,   103,
      46,  -154,  -154,    70,   -74,  -154,   -48,  -154,  -154,   -83,
    -153,  -101,   -38
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,     4,    10,    21,    22,    24,    27,    11,
      12,    26,    13,    33,    61,   124,    62,   131,   171,    80,
     161,   173,   155
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_uint8 yytable[] =
{
      83,   130,    85,    86,    87,    88,   126,     5,    91,   166,
       6,    16,    17,     7,     8,   172,     9,   113,   114,   115,
     116,   117,   118,   119,   120,   121,   122,   123,    29,     3,
     125,    14,    30,   127,   128,    65,    66,    67,    68,    69,
      70,    71,    72,    73,    74,    75,   134,   135,   136,   137,
     138,   139,   140,   141,   142,   143,   144,   145,   146,   147,
     148,   149,   150,   151,    15,    18,    76,    77,    25,   174,
      78,   176,     5,    32,    19,     6,    35,   164,     7,   152,
     182,     9,   157,   153,   186,    20,    23,   165,   109,   110,
     111,    28,   170,    36,    63,   179,    64,    79,    81,   177,
     184,    82,    89,    84,    90,   158,    93,   154,   159,   160,
     185,   163,   169,   175,   178,    37,   168,    38,    39,    40,
      41,    42,    43,    44,   183,    45,    34,    92,    46,    47,
      31,   180,    48,    37,    49,    38,    39,    40,    41,    42,
      43,    44,   181,    45,     0,     0,    46,    47,     0,     0,
      48,     0,    49,   107,   108,   109,   110,   111,     0,    50,
      51,     0,     0,     0,    52,    53,    54,    55,     0,     0,
      56,     0,    57,    58,    59,     0,    60,    50,    51,     0,
       0,     0,    52,    53,    54,    55,     0,     0,    56,     0,
      57,   133,    59,    37,    60,    38,    39,    40,    41,    42,
      43,    44,     0,    45,     0,     0,    46,    47,     0,     0,
      48,     0,    49,    38,    39,    40,    41,    42,    43,    94,
      95,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,    50,    51,     0,
       0,     0,    52,    53,    54,    55,     0,   112,    56,     0,
      57,     0,    59,     0,    60,    50,    51,     0,     0,     0,
      52,    53,    54,    55,     0,     0,    56,     0,     0,     0,
       0,     0,    60,    94,    95,    96,    97,    98,    99,   100,
     101,   102,   103,   104,   105,   106,   107,   108,   109,   110,
     111,   105,   106,   107,   108,   109,   110,   111,     0,     0,
       0,   129,    94,    95,    96,    97,    98,    99,   100,   101,
     102,   103,   104,   105,   106,   107,   108,   109,   110,   111,
       0,     0,     0,     0,     0,     0,     0,   132,    94,    95,
      96,    97,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109,   110,   111,     0,     0,     0,     0,
       0,     0,     0,   156,    94,    95,    96,    97,    98,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,   111,     0,     0,     0,     0,     0,     0,     0,   162,
      94,    95,    96,    97,    98,    99,   100,   101,   102,   103,
     104,   105,   106,   107,   108,   109,   110,   111,     0,     0,
       0,     0,     0,     0,     0,   167,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,    95,    96,    97,    98,    99,   100,
     101,   102,   103,   104,   105,   106,   107,   108,   109,   110,
     111,    96,    97,    98,    99,   100,   101,   102,   103,   104,
     105,   106,   107,   108,   109,   110,   111,    97,    98,    99,
     100,   101,   102,   103,   104,   105,   106,   107,   108,   109,
     110,   111,    98,    99,   100,   101,   102,   103,   104,   105,
     106,   107,   108,   109,   110,   111,    99,   100,   101,   102,
     103,   104,   105,   106,   107,   108,   109,   110,   111
};

static const yytype_int16 yycheck[] =
{
      48,    84,    50,    51,    52,    53,    80,    10,    56,   162,
      13,    60,    61,    16,    17,   168,    19,    65,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,    57,     0,
      78,    56,    61,    81,    82,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    94,    95,    96,    97,
      98,    99,   100,   101,   102,   103,   104,   105,   106,   107,
     108,   109,   110,   111,     3,    57,    52,    53,    22,   170,
      56,   172,    10,    27,    56,    13,    30,   160,    16,    57,
     181,    19,   130,    61,   185,     3,    58,   161,    47,    48,
      49,     3,   166,     3,     3,   178,    60,    60,    56,   173,
     183,    56,     3,    56,     3,   153,     4,    20,    56,    60,
     184,   159,    12,    60,    60,     1,   164,     3,     4,     5,
       6,     7,     8,     9,    57,    11,    29,    57,    14,    15,
      27,   179,    18,     1,    20,     3,     4,     5,     6,     7,
       8,     9,   180,    11,    -1,    -1,    14,    15,    -1,    -1,
      18,    -1,    20,    45,    46,    47,    48,    49,    -1,    45,
      46,    -1,    -1,    -1,    50,    51,    52,    53,    -1,    -1,
      56,    -1,    58,    59,    60,    -1,    62,    45,    46,    -1,
      -1,    -1,    50,    51,    52,    53,    -1,    -1,    56,    -1,
      58,    59,    60,     1,    62,     3,     4,     5,     6,     7,
       8,     9,    -1,    11,    -1,    -1,    14,    15,    -1,    -1,
      18,    -1,    20,     3,     4,     5,     6,     7,     8,    32,
      33,    34,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    45,    46,    -1,
      -1,    -1,    50,    51,    52,    53,    -1,    60,    56,    -1,
      58,    -1,    60,    -1,    62,    45,    46,    -1,    -1,    -1,
      50,    51,    52,    53,    -1,    -1,    56,    -1,    -1,    -1,
      -1,    -1,    62,    32,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    47,    48,
      49,    43,    44,    45,    46,    47,    48,    49,    -1,    -1,
      -1,    60,    32,    33,    34,    35,    36,    37,    38,    39,
      40,    41,    42,    43,    44,    45,    46,    47,    48,    49,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,    32,    33,
      34,    35,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    57,    32,    33,    34,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    57,
      32,    33,    34,    35,    36,    37,    38,    39,    40,    41,
      42,    43,    44,    45,    46,    47,    48,    49,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    57,    32,    33,    34,    35,
      36,    37,    38,    39,    40,    41,    42,    43,    44,    45,
      46,    47,    48,    49,    33,    34,    35,    36,    37,    38,
      39,    40,    41,    42,    43,    44,    45,    46,    47,    48,
      49,    34,    35,    36,    37,    38,    39,    40,    41,    42,
      43,    44,    45,    46,    47,    48,    49,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    36,    37,    38,    39,    40,    41,    42,    43,
      44,    45,    46,    47,    48,    49,    37,    38,    39,    40,
      41,    42,    43,    44,    45,    46,    47,    48,    49
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    64,    65,     0,    66,    10,    13,    16,    17,    19,
      67,    72,    73,    75,    56,     3,    60,    61,    57,    56,
       3,    68,    69,    58,    70,    73,    74,    71,     3,    57,
      61,    72,    73,    76,    70,    73,     3,     1,     3,     4,
       5,     6,     7,     8,     9,    11,    14,    15,    18,    20,
      45,    46,    50,    51,    52,    53,    56,    58,    59,    60,
      62,    77,    79,     3,    60,    21,    22,    23,    24,    25,
      26,    27,    28,    29,    30,    31,    52,    53,    56,    60,
      82,    56,    56,    79,    56,    79,    79,    79,    79,     3,
       3,    79,    76,     4,    32,    33,    34,    35,    36,    37,
      38,    39,    40,    41,    42,    43,    44,    45,    46,    47,
      48,    49,    60,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    78,    79,    77,    79,    79,    60,
      82,    80,    57,    59,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    57,    61,    20,    85,    57,    79,    79,    56,
      60,    83,    57,    79,    82,    77,    83,    57,    79,    12,
      77,    81,    83,    84,    84,    60,    84,    77,    60,    82,
      79,    85,    84,    57,    82,    77,    84
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    63,    64,    65,    66,    66,    66,    67,    67,    68,
      69,    70,    71,    71,    72,    73,    73,    73,    73,    74,
      74,    75,    75,    76,    76,    77,    77,    77,    77,    77,
      77,    77,    77,    77,    77,    77,    78,    78,    79,    79,
      79,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    79,    79,    79,    79,    80,    79,
      79,    79,    79,    79,    79,    79,    79,    79,    79,    79,
      79,    79,    79,    79,    79,    81,    82,    83,    84,    85
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     2,     0,     2,     2,     0,     5,     7,     0,
       0,     4,     2,     0,     2,     1,     1,     1,     1,     4,
       2,     3,     2,     2,     0,     1,     2,     6,     9,     8,
       9,    18,     3,     2,     3,     2,     3,     1,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     2,     0,     3,
       2,     2,     3,     2,     2,     2,     2,     2,     1,     1,
       1,     1,     1,     1,     4,     0,     0,     0,     0,     0
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* prog: Mprog exts  */
#line 88 "mycc.y"
                        { addwidth(top_tblptr, top_offset);
			  pop_tblptr;
			  pop_offset;
			}
#line 1354 "mycc.c"
    break;

  case 3: /* Mprog: %empty  */
#line 94 "mycc.y"
                        { push_tblptr(mktable(NULL));
			  push_offset(0);
			}
#line 1362 "mycc.c"
    break;

  case 7: /* func: MAIN '(' ')' Mmain block  */
#line 105 "mycc.y"
                        { // need a temporary table pointer
			  Table *table;
			  // the type of main is a JVM type descriptor
			  Type type = mkfun("[Ljava/lang/String;", "V");
			  // emit the epilogue part of main()
			  emit3(getstatic, constant_pool_add_Fieldref(&cf, "java/lang/System", "out", "Ljava/io/PrintStream;"));
			  emit(iload_2);
			  emit3(invokevirtual, constant_pool_add_Methodref(&cf, "java/io/PrintStream", "println", "(I)V"));
			  emit(return_);
			  // method has public access and is static
			  cf.methods[cf.method_count].access = (enum access_flags)(ACC_PUBLIC | ACC_STATIC);
			  // method name is "main"
			  cf.methods[cf.method_count].name = "main";
			  // method descriptor of "void main(String[] arg)"
			  cf.methods[cf.method_count].descriptor = type;
			  // local variables
			  cf.methods[cf.method_count].max_locals = top_offset;
			  // max operand stack size of this method
			  cf.methods[cf.method_count].max_stack = 100;
			  // length of bytecode is in the emitter's pc variable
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
			  enterproc(top_tblptr, (yyvsp[-4].sym), type, table);
			}
#line 1406 "mycc.c"
    break;

  case 8: /* func: type ID '(' Margs args ')' block  */
#line 145 "mycc.y"
                        { /* TASK 3: TO BE COMPLETED */

			// in args: "args | type ID {$$ = $1}"
			// $5 directly passes in the type
			mkfun((yyvsp[-2].typ), (yyvsp[-6].typ));		

		cf.methods[cf.method_count].access = ACC_PUBLIC | ACC_STATIC;
		cf.methods[cf.method_count].name = (yyvsp[-5].sym);
		cf.methods[cf.method_count].descriptor = (yyvsp[-6].typ);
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
			enterproc(top_tblptr, (yyvsp[-6].typ), (yyvsp[-6].typ), table);
			

			}
#line 1445 "mycc.c"
    break;

  case 9: /* Mmain: %empty  */
#line 181 "mycc.y"
                        { int label1, label2;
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
			  // global flag to indicate we're in main()
			  is_in_main = 1;
			}
#line 1486 "mycc.c"
    break;

  case 10: /* Margs: %empty  */
#line 219 "mycc.y"
                        { /* TASK 3: TO BE COMPLETED
			  Josiah: I think this is right? 
			  assignment says create new table, push on tblptr
			  and push offset 0 
*/
			  Table *table = mktable(top_tblptr);
		      	  push_offset(0);
			  init_code();
			  is_in_main = 0;
			}
#line 1501 "mycc.c"
    break;

  case 15: /* type: VOID  */
#line 241 "mycc.y"
                        { (yyval.typ) = mkvoid(); }
#line 1507 "mycc.c"
    break;

  case 16: /* type: INT  */
#line 242 "mycc.y"
                        { (yyval.typ) = mkint(); }
#line 1513 "mycc.c"
    break;

  case 17: /* type: FLOAT  */
#line 243 "mycc.y"
                        { (yyval.typ) = mkfloat(); }
#line 1519 "mycc.c"
    break;

  case 18: /* type: CHAR  */
#line 244 "mycc.y"
                        { (yyval.typ) = mkchar(); }
#line 1525 "mycc.c"
    break;

  case 19: /* args: args ',' type ID  */
#line 248 "mycc.y"
                        { if ((yyvsp[0].sym) && ischar((yyvsp[-1].typ)))
				enter(top_tblptr, (yyvsp[0].sym), mkstr(), top_offset++);
			  else
				enter(top_tblptr, (yyvsp[0].sym), (yyvsp[-1].typ), top_offset++);
			  (yyval.typ) = mkpair((yyvsp[-3].typ), (yyvsp[-1].typ));
			}
#line 1536 "mycc.c"
    break;

  case 20: /* args: type ID  */
#line 254 "mycc.y"
                        { if ((yyvsp[0].sym) && ischar((yyvsp[-1].typ)))
				enter(top_tblptr, (yyvsp[0].sym), mkstr(), top_offset++);
			  else
				enter(top_tblptr, (yyvsp[0].sym), (yyvsp[-1].typ), top_offset++);
			  (yyval.typ) = (yyvsp[-1].typ);
			}
#line 1547 "mycc.c"
    break;

  case 21: /* list: list ',' ID  */
#line 265 "mycc.y"
                        { /* TASK 1 and 4: TO BE COMPLETED */
			  /* $1 is the type */
			  /* $3 == 1 means pointer type for ID, e.g. char* so use mkstr() */		
			// Global variable declaration
			if (top_tblptr->level == 0) {
			cf.fields[cf.field_count].access = ACC_STATIC;
			cf.fields[cf.field_count].name = (yyvsp[0].sym)->lexptr;
			cf.fields[cf.field_count].descriptor = (yyvsp[-2].typ);
			cf.field_count++;
			enter(top_tblptr, (yyvsp[0].sym), (yyvsp[-2].typ), constant_pool_add_Fieldref(
				&cf, cf.name, (yyvsp[0].sym)->lexptr, (yyvsp[-2].typ)));

			// Local variable declaration
			} else {
			if ((yyvsp[-2].typ) && ischar((yyvsp[-2].typ)))
				enter(top_tblptr, (yyvsp[0].sym), mkstr(), top_offset++);
			else
				enter(top_tblptr, (yyvsp[0].sym), (yyvsp[-2].typ), top_offset++);
			}
			(yyval.typ) = (yyvsp[-2].typ);
			}
#line 1573 "mycc.c"
    break;

  case 22: /* list: type ID  */
#line 288 "mycc.y"
                        { /* TASK 1 and 4: TO BE COMPLETED */
			  /* $2 == 1 means pointer type for ID, e.g. char* so use mkstr() */
			// Global variable declaration

			if (top_tblptr->level == 0) {
			cf.fields[cf.field_count].access = ACC_STATIC;
			cf.fields[cf.field_count].name = (yyvsp[0].sym)->lexptr;
			cf.fields[cf.field_count].descriptor = (yyvsp[-1].typ);
			cf.field_count++;
			enter(top_tblptr, (yyvsp[0].sym), (yyvsp[-1].typ), constant_pool_add_Fieldref(
				&cf, cf.name, (yyvsp[0].sym)->lexptr, (yyvsp[-1].typ)));
			
			// Local variable declaration
			} else {
			if ((yyvsp[0].sym) && ischar((yyvsp[-1].typ)))
				enter(top_tblptr, (yyvsp[0].sym), mkstr(), top_offset++);
			else
				enter(top_tblptr, (yyvsp[0].sym), (yyvsp[-1].typ), top_offset++);

			  (yyval.typ) = (yyvsp[-1].typ);
			}
			}
#line 1600 "mycc.c"
    break;

  case 26: /* stmt: expr ';'  */
#line 322 "mycc.y"
                        { emit(pop); }
#line 1606 "mycc.c"
    break;

  case 27: /* stmt: IF '(' expr ')' M stmt  */
#line 324 "mycc.y"
                        { error("if-then not implemented"); }
#line 1612 "mycc.c"
    break;

  case 28: /* stmt: IF '(' expr ')' M stmt ELSE N stmt  */
#line 326 "mycc.y"
                        { error("if-then-else not implemented"); }
#line 1618 "mycc.c"
    break;

  case 29: /* stmt: WHILE '(' L expr ')' M stmt N  */
#line 328 "mycc.y"
                        { error("while-loop not implemented"); }
#line 1624 "mycc.c"
    break;

  case 30: /* stmt: DO L stmt WHILE '(' expr ')' K ';'  */
#line 330 "mycc.y"
                        { error("do-while-loop not implemented"); }
#line 1630 "mycc.c"
    break;

  case 31: /* stmt: FOR '(' expr P ';' L expr M N ';' L expr P N ')' L stmt N  */
#line 332 "mycc.y"
                        { error("for-loop not implemented"); }
#line 1636 "mycc.c"
    break;

  case 32: /* stmt: RETURN expr ';'  */
#line 334 "mycc.y"
                        { if (is_in_main)
			  	emit(istore_2); /* TO BE COMPLETED */
			  else
			  	error("return int/float not implemented");
			}
#line 1646 "mycc.c"
    break;

  case 33: /* stmt: BREAK ';'  */
#line 339 "mycc.y"
                        { /* BREAK is optional to implement (see Pr3) */
			  error("break not implemented");
			}
#line 1654 "mycc.c"
    break;

  case 35: /* stmt: error ';'  */
#line 343 "mycc.y"
                        { yyerrok; }
#line 1660 "mycc.c"
    break;

  case 38: /* expr: ID '=' expr  */
#line 351 "mycc.y"
                        {
	// Taken from the assignment part 5
       	int place = getplace(top_tblptr, (yyvsp[-2].sym));
	if (isint(gettype(top_tblptr, (yyvsp[-2].sym)))) { 
		if (isfloat((yyvsp[0].exp).type))
			emit(f2i);
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0)
			emit3(putstatic, place);
		else
			emit2(istore, place);
	} else if (isfloat(gettype(top_tblptr, (yyvsp[-2].sym)))) { 
		if (isint((yyvsp[0].exp).type))
			emit(i2f);

		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0)
			emit3(putstatic, place);
		else
			emit2(fstore, place);
	} else if (isstr(gettype(top_tblptr, (yyvsp[-2].sym))) && isstr((yyvsp[0].exp).type)) { 
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0)
			emit3(putstatic, place);
		else
			emit2(astore, place);
	}
		else
			error("Type error");
	(yyval.exp).type = (yyvsp[0].exp).type;
	}
#line 1693 "mycc.c"
    break;

  case 39: /* expr: ID PA expr  */
#line 382 "mycc.y"
                        {
	// Get place of variable
       	int place = getplace(top_tblptr, (yyvsp[-2].sym));

	// If swap is required, it is placed into the stack like so:
	// emit(load var)
	// emit(swap) <-
	// emit(operation)

	// If ID is an integer
	if (isint(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// If Expr is a float, convert to int
		if (isfloat((yyvsp[0].exp).type))
			emit(f2i);

		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	} else if (isfloat(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// If expr is an int, convert to float
		if (isint((yyvsp[0].exp).type))
			emit(i2f);

		// Store the top (F) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	(yyval.exp).type = (yyvsp[0].exp).type;
	}
#line 1753 "mycc.c"
    break;

  case 40: /* expr: ID TA expr  */
#line 438 "mycc.y"
                        {
	// Get place of variable
       	int place = getplace(top_tblptr, (yyvsp[-2].sym));

	// If ID is an integer
	if (isint(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// If Expr is a float, convert to int
		if (isfloat((yyvsp[0].exp).type))
			emit(f2i);

		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	} else if (isfloat(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// If expr is an int, convert to float
		if (isint((yyvsp[0].exp).type))
			emit(i2f);

		// Store the top (F) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
		error("Type error");
	(yyval.exp).type = (yyvsp[0].exp).type;

}
#line 1809 "mycc.c"
    break;

  case 41: /* expr: ID AA expr  */
#line 489 "mycc.y"
                        {
	// Get place of variable
       	int place = getplace(top_tblptr, (yyvsp[-2].sym));

	// If Expr is a float, convert to int
	if (isfloat((yyvsp[0].exp).type))
		emit(f2i);

	// If ID is an integer
	if (isint(gettype(top_tblptr, (yyvsp[-2].sym)))) { 


		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	} else if (isfloat(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// Store the top (F) value on the stack
		// Convert to an integer
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	(yyval.exp).type = (yyvsp[0].exp).type;

}
#line 1869 "mycc.c"
    break;

  case 42: /* expr: ID XA expr  */
#line 544 "mycc.y"
                        {
	// Get place of variable
       	int place = getplace(top_tblptr, (yyvsp[-2].sym));

	// If Expr is a float, convert to int
	if (isfloat((yyvsp[0].exp).type))
		emit(f2i);

	// If ID is an integer
	if (isint(gettype(top_tblptr, (yyvsp[-2].sym)))) { 


		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	} else if (isfloat(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// Store the top (F) value on the stack
		// Convert to an integer
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	(yyval.exp).type = (yyvsp[0].exp).type;
}
#line 1928 "mycc.c"
    break;

  case 43: /* expr: ID OA expr  */
#line 598 "mycc.y"
                        {
	// Get place of variable
       	int place = getplace(top_tblptr, (yyvsp[-2].sym));

	// If Expr is a float, convert to int
	if (isfloat((yyvsp[0].exp).type))
		emit(f2i);

	// If ID is an integer
	if (isint(gettype(top_tblptr, (yyvsp[-2].sym)))) { 


		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	} else if (isfloat(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// Store the top (F) value on the stack
		// Convert to an integer
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	(yyval.exp).type = (yyvsp[0].exp).type;

}
#line 1988 "mycc.c"
    break;

  case 44: /* expr: ID LA expr  */
#line 655 "mycc.y"
                        {
	// Get place of variable
       	int place = getplace(top_tblptr, (yyvsp[-2].sym));

	// If Expr is a float, convert to int
	if (isfloat((yyvsp[0].exp).type))
		emit(f2i);

	// If ID is an integer
	if (isint(gettype(top_tblptr, (yyvsp[-2].sym)))) { 


		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	} else if (isfloat(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// Store the top (F) value on the stack
		// Convert to an integer
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	(yyval.exp).type = (yyvsp[0].exp).type;

}
#line 2048 "mycc.c"
    break;

  case 45: /* expr: ID RA expr  */
#line 710 "mycc.y"
                        {
	// Get place of variable
       	int place = getplace(top_tblptr, (yyvsp[-2].sym));

	// If Expr is a float, convert to int
	if (isfloat((yyvsp[0].exp).type))
		emit(f2i);

	// If ID is an integer
	if (isint(gettype(top_tblptr, (yyvsp[-2].sym)))) { 


		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	} else if (isfloat(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// Store the top (F) value on the stack
		// Convert to an integer
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	(yyval.exp).type = (yyvsp[0].exp).type;

}
#line 2108 "mycc.c"
    break;

  case 46: /* expr: ID DA expr  */
#line 765 "mycc.y"
                        {
	// Get place of variable
       	int place = getplace(top_tblptr, (yyvsp[-2].sym));

	// If ID is an integer
	if (isint(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// If Expr is a float, convert to int
		if (isfloat((yyvsp[0].exp).type))
			emit(f2i);

		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	} else if (isfloat(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// If expr is an int, convert to float
		if (isint((yyvsp[0].exp).type))
			emit(i2f);

		// Store the top (F) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	(yyval.exp).type = (yyvsp[0].exp).type;

}
#line 2168 "mycc.c"
    break;

  case 47: /* expr: ID MA expr  */
#line 820 "mycc.y"
                        {
	// Get place of variable
       	int place = getplace(top_tblptr, (yyvsp[-2].sym));

	// If ID is an integer
	if (isint(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// If Expr is a float, convert to int
		if (isfloat((yyvsp[0].exp).type))
			emit(f2i);

		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	} else if (isfloat(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// If expr is an int, convert to float
		if (isint((yyvsp[0].exp).type))
			emit(i2f);

		// Store the top (F) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	(yyval.exp).type = (yyvsp[0].exp).type;

}
#line 2228 "mycc.c"
    break;

  case 48: /* expr: ID NA expr  */
#line 875 "mycc.y"
                        {
	// Get place of variable
       	int place = getplace(top_tblptr, (yyvsp[-2].sym));

	// If ID is an integer
	if (isint(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// If Expr is a float, convert to int
		if (isfloat((yyvsp[0].exp).type))
			emit(f2i);

		//  Store the top (I) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	} else if (isfloat(gettype(top_tblptr, (yyvsp[-2].sym)))) { 

		// If expr is an int, convert to float
		if (isint((yyvsp[0].exp).type))
			emit(i2f);

		// Store the top (F) value on the stack
		if (getlevel(top_tblptr, (yyvsp[-2].sym)) == 0) {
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
	(yyval.exp).type = (yyvsp[0].exp).type;

}
#line 2288 "mycc.c"
    break;

  case 49: /* expr: expr OR expr  */
#line 933 "mycc.y"
                        { emit(ior); emit3(ifne, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
#line 2294 "mycc.c"
    break;

  case 50: /* expr: expr AN expr  */
#line 934 "mycc.y"
                        { emit3(ifeq, 10); emit3(ifeq, 11); emit(iconst_1); emit3(goto_, 6); emit(pop); emit(iconst_0); }
#line 2300 "mycc.c"
    break;

  case 51: /* expr: expr '|' expr  */
#line 937 "mycc.y"
                        { emit(ior); }
#line 2306 "mycc.c"
    break;

  case 52: /* expr: expr '^' expr  */
#line 938 "mycc.y"
                        { emit(ixor); }
#line 2312 "mycc.c"
    break;

  case 53: /* expr: expr '&' expr  */
#line 939 "mycc.y"
                        { emit(iand); }
#line 2318 "mycc.c"
    break;

  case 54: /* expr: expr EQ expr  */
#line 944 "mycc.y"
                        { emit3(if_icmpeq, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
#line 2324 "mycc.c"
    break;

  case 55: /* expr: expr NE expr  */
#line 945 "mycc.y"
                        { emit3(if_icmpne, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
#line 2330 "mycc.c"
    break;

  case 56: /* expr: expr '<' expr  */
#line 946 "mycc.y"
                        { emit3(if_icmplt, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
#line 2336 "mycc.c"
    break;

  case 57: /* expr: expr '>' expr  */
#line 947 "mycc.y"
                        { emit3(if_icmpgt, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
#line 2342 "mycc.c"
    break;

  case 58: /* expr: expr LE expr  */
#line 948 "mycc.y"
                        { emit3(if_icmple, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
#line 2348 "mycc.c"
    break;

  case 59: /* expr: expr GE expr  */
#line 949 "mycc.y"
                        { emit3(if_icmpge, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
#line 2354 "mycc.c"
    break;

  case 60: /* expr: expr LS expr  */
#line 952 "mycc.y"
                        { emit(ishl); }
#line 2360 "mycc.c"
    break;

  case 61: /* expr: expr RS expr  */
#line 953 "mycc.y"
                        { emit(ishr); }
#line 2366 "mycc.c"
    break;

  case 62: /* expr: expr '+' expr  */
#line 954 "mycc.y"
                        { emit(iadd); }
#line 2372 "mycc.c"
    break;

  case 63: /* expr: expr '-' expr  */
#line 955 "mycc.y"
                        { emit(isub); }
#line 2378 "mycc.c"
    break;

  case 64: /* expr: expr '*' expr  */
#line 956 "mycc.y"
                        { emit(imul); }
#line 2384 "mycc.c"
    break;

  case 65: /* expr: expr '/' expr  */
#line 957 "mycc.y"
                        { emit(idiv); }
#line 2390 "mycc.c"
    break;

  case 66: /* expr: expr '%' expr  */
#line 958 "mycc.y"
                        { emit(irem); }
#line 2396 "mycc.c"
    break;

  case 67: /* expr: '!' expr  */
#line 961 "mycc.y"
                        { emit3(ifeq, 7); emit(iconst_0); emit3(goto_, 4); emit(iconst_1); }
#line 2402 "mycc.c"
    break;

  case 68: /* $@1: %empty  */
#line 962 "mycc.y"
                        { /* TODO: TO BE COMPLETED */ error("~ operator not implemented"); }
#line 2408 "mycc.c"
    break;

  case 69: /* expr: '~' expr $@1  */
#line 962 "mycc.y"
                                                                                                 { /* emit(); */ }
#line 2414 "mycc.c"
    break;

  case 70: /* expr: '+' expr  */
#line 963 "mycc.y"
                                                                       { /* do nothing */ }
#line 2420 "mycc.c"
    break;

  case 71: /* expr: '-' expr  */
#line 964 "mycc.y"
                                                                       { emit(ineg); }
#line 2426 "mycc.c"
    break;

  case 72: /* expr: '(' expr ')'  */
#line 965 "mycc.y"
                       {}
#line 2432 "mycc.c"
    break;

  case 73: /* expr: '$' INT8  */
#line 966 "mycc.y"
                        { // check that we are in main()
			  if (is_in_main)
			  {	emit(aload_1);
			  	emit2(bipush, (yyvsp[0].num));
			  	emit(iaload);
			  }
			  else
			  	error("invalid use of $# in function");
			}
#line 2446 "mycc.c"
    break;

  case 74: /* expr: PP ID  */
#line 975 "mycc.y"
                { emit32(iinc, (yyvsp[0].sym)->localvar, 1); emit2(iload, (yyvsp[0].sym)->localvar); }
#line 2452 "mycc.c"
    break;

  case 75: /* expr: NN ID  */
#line 976 "mycc.y"
                { emit32(iinc, (yyvsp[0].sym)->localvar, -1); emit2(iload, (yyvsp[0].sym)->localvar); }
#line 2458 "mycc.c"
    break;

  case 76: /* expr: ID PP  */
#line 977 "mycc.y"
                { emit2(iload, (yyvsp[-1].sym)->localvar); emit32(iinc, (yyvsp[-1].sym)->localvar, 1); }
#line 2464 "mycc.c"
    break;

  case 77: /* expr: ID NN  */
#line 978 "mycc.y"
                { emit2(iload, (yyvsp[-1].sym)->localvar); emit32(iinc, (yyvsp[-1].sym)->localvar, -1); }
#line 2470 "mycc.c"
    break;

  case 78: /* expr: ID  */
#line 980 "mycc.y"
        {
		int place = getplace(top_tblptr, (yyvsp[0].sym));

		// Global variable
		if (getlevel(top_tblptr, (yyvsp[0].sym)) == 0) {
			emit3(getstatic, place);
		}
		// Local variable
		else {

			if (isint((yyvsp[0].sym)))
				emit2(iload, place);
			else if (isfloat((yyvsp[0].sym)))
				emit2(fload, place);
		}
	}
#line 2491 "mycc.c"
    break;

  case 79: /* expr: INT8  */
#line 996 "mycc.y"
                        { emit2(bipush, (yyvsp[0].num)); }
#line 2497 "mycc.c"
    break;

  case 80: /* expr: INT16  */
#line 997 "mycc.y"
                        { emit3(sipush, (yyvsp[0].num)); }
#line 2503 "mycc.c"
    break;

  case 81: /* expr: INT32  */
#line 998 "mycc.y"
                        { emit2(ldc, constant_pool_add_Integer(&cf, (yyvsp[0].num))); }
#line 2509 "mycc.c"
    break;

  case 82: /* expr: FLT  */
#line 999 "mycc.y"
                        { emit2(ldc, constant_pool_add_Float(&cf, (yyvsp[0].flt))); }
#line 2515 "mycc.c"
    break;

  case 83: /* expr: STR  */
#line 1000 "mycc.y"
                        { emit2(ldc, constant_pool_add_String(&cf, 
				constant_pool_add_Utf8(&cf, (yyvsp[0].str)))); }
#line 2522 "mycc.c"
    break;

  case 84: /* expr: ID '(' exprs ')'  */
#line 1003 "mycc.y"
                        { // Emits code to implement function call
			   emit3(invokestatic, constant_pool_add_Methodref(
				&cf, cf.name, (yyvsp[-3].sym)->lexptr,
				 gettype(top_tblptr, (yyvsp[-3].sym))));
			   (yyval.exp).type = mkret(gettype(top_tblptr, (yyvsp[-3].sym)));
			}
#line 2533 "mycc.c"
    break;

  case 85: /* K: %empty  */
#line 1011 "mycc.y"
                        { (yyval.loc) = pc; emit3(ifne, 0); }
#line 2539 "mycc.c"
    break;

  case 86: /* L: %empty  */
#line 1014 "mycc.y"
                        { (yyval.loc) = pc; }
#line 2545 "mycc.c"
    break;

  case 87: /* M: %empty  */
#line 1017 "mycc.y"
                        { (yyval.loc) = pc;	/* location of inst. to backpatch */
			  emit3(ifeq, 0);
			}
#line 2553 "mycc.c"
    break;

  case 88: /* N: %empty  */
#line 1022 "mycc.y"
                        { (yyval.loc) = pc;	/* location of inst. to backpatch */
			  emit3(goto_, 0);
			}
#line 2561 "mycc.c"
    break;

  case 89: /* P: %empty  */
#line 1027 "mycc.y"
                        { emit(pop); }
#line 2567 "mycc.c"
    break;


#line 2571 "mycc.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 1030 "mycc.y"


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

