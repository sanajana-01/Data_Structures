#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first,int iNo)
{
    

    
}

void InsertLast(PPNODE first,int iNo)
{


}

void DeleteFirst(PPNODE first)
{


}

void DeleteLast(PPNODE first)
{


}

void Display(PNODE first)
{

}

int Count(PNODE first)
{


    return 0;
}

void InsertAtPos(PPNODE first, int iNo, int iPos)
{

}

void DeleteAtPos(PPNODE first,int iPos)
{

}


int main()
{
    PNODE head = NULL;

    InsertFirst(&head,11);
    InsertFirst(&head,21);
    InsertFirst(&head,51);

    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);


    return EXIT_SUCCESS;
}