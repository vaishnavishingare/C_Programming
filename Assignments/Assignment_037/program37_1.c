
/*
    Program: Display Perfect Numbers from Linked List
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

int DisplayPerfect(PNODE Head)
{
    int i = 0, Sum = 1, No = 0;

    while(Head != NULL)
    {
        No = Head->Data;
        Sum = 1;

        for(i = 2; i * i <= No; i++)
        {
            if(No % i == 0)
            {
                Sum = Sum + i;

                if(i != No / i)
                {
                    Sum = Sum + (No / i);
                }
            }
        }

        if(No > 1 && Sum == No)
        {
            printf("%d ", No);
        }

        Head = Head->Next;
    }

    return 0;
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 89);
    InsertFirst(&first, 6);
    InsertFirst(&first, 41);
    InsertFirst(&first, 17);
    InsertFirst(&first, 28);
    InsertFirst(&first, 11);

    printf("\nPerfect numbers: ");

    DisplayPerfect(first);

    printf("\n");

    return 0;
}
