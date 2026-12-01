#include "global.h"

/* TO BE COMPLETED: implement backpatch operations on lists */


// make list should make a new list with one jump address 

Backpatchlist *makelist(int location) {
    // We are creating a list that is the size of each node needs. We will need a next pointer and int loc
    Backpatchlist *list = (Backpatchlist*)malloc(sizeof(Backpatchlist));
    if (!list)
    {
        error("out of memory");
    }

    // remember the point at which we need to backpatch
    list->loc = location;

    // We only have one node so this is the end 
    list->next = NULL;

    return list;

}

//  Merge List joins two lists into one
// We need this if two groups of jumps need the same target 
Backpatchlist *mergelist(Backpatchlist *list1, Backpatchlist *list2){
    
    Backpatchlist *rtn;
    Backpatchlist *p;

    if (!list1)
    {
        // if list1 is empty then return list2
         rtn = list2;
    }
    else{
        // Look for the last node in list1 which will have its next as NULL    
        p = list1;

        // Make sure we are not at the last node
        while (p->next != NULL)
        {
            //  move to the next node
            p = p->next;
        }
        
        // I am attaching list 2 to the bottom of list 1
        p ->next = list2;

        rtn = list1;

    }
    
    return rtn;
}


// Backpatch list fills in every jump on the list with the same target

void backpatchlist(Backpatchlist *list, int location){

    Backpatchlist *p;
    // Search the list until end
    for ( p = list; p != NULL; p = p ->next)
    {
        // location - p->loc is how far we must jump to reach the target
        backpatch(p->loc, location - p->loc);

    }
    

}