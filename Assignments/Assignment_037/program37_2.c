
/*
    Program: Display Prime Numbers from Linked List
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

int DisplayPrime(PNODE Head)
{
    int i = 0, Count = 0;

    while(Head != NULL)
    {
        Count = 0;

        if(Head->Data > 1)
        {
            for(i = 2; i <= Head->Data / 2; i++)
            {
                if(Head->Data % i == 0)
                {
                    Count++;
                    break;
                }
            }

            if(Count == 0)
            {
                printf("%d ", Head->Data);
            }
        }

        Head = Head->Next;
    }

    return 0;
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 89);
    InsertFirst(&first, 22);
    InsertFirst(&first, 41);
    InsertFirst(&first, 17);
    InsertFirst(&first, 20);
    InsertFirst(&first, 11);

    printf("\nPrime numbers: ");

    DisplayPrime(first);

    return EXIT_SUCCESS;
}
