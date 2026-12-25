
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

void DisplaySmall(PNODE Head)
{
    int iNo = 0, iDigit = 0, Small = 9;

    while(Head != NULL)
    {
        iNo = abs(Head->Data);
        Small = 9;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < Small)
            {
                Small = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d ", Small);

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 415);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    printf("\nSmallest digits: ");

    DisplaySmall(First);

    printf("\n");

    return 0;
}
