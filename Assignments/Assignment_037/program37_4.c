
/*
    Program: Find Second Maximum Element from Linked List
    Author: Vaishnavi Shingare
    Date: 25/12/2026
*/

#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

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

int SecMaximum(PNODE Head)
{
    int Max = INT_MIN;
    int SecondMax = INT_MIN;

    while(Head != NULL)
    {
        if(Head->Data > Max)
        {
            SecondMax = Max;
            Max = Head->Data;
        }
        else if(Head->Data > SecondMax &&
                Head->Data != Max)
        {
            SecondMax = Head->Data;
        }

        Head = Head->Next;
    }

    if(SecondMax == INT_MIN)
    {
        return -1;
    }

    return SecondMax;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first, 240);
    InsertFirst(&first, 320);
    InsertFirst(&first, 230);
    InsertFirst(&first, 110);

    iRet = SecMaximum(first);

    printf("\nSecond maximum element: %d\n", iRet);

    return 0;
}
