
/*
    Program: Addition of Even Elements from Linked List
    Author: Vaishnavi Shingare
    Date: 25/12/2026
*/

#include<stdio.h>
#include<stdlib.h>

typedef int BOOL;

#define TRUE 1
#define FALSE 0

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = no;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

int AdditionEven(PNODE Head)
{
    int Sum = 0;

    while(Head != NULL)
    {
        if(Head->Data % 2 == 0)
        {
            Sum = Sum + Head->Data;
        }

        Head = Head->Next;
    }

    return Sum;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 41);
    InsertFirst(&first, 32);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    iRet = AdditionEven(first);

    printf("\nAddition of even elements: %d\n", iRet);

    return 0;
}
