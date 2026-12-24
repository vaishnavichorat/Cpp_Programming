/*

Write a program which displays the product of all digits of each element from a singly linear linked list. Do not consider digit 0 while calculating the product.

Function Prototype:
void DisplayProduct(PNODE Head);

Input Linked List: |11|-> |20|-> |32|-> |41| 

Output: 1 2 6 4

*/



#include<iostream>
#include<stdlib.h>
using namespace std;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Data = no;
    newn->Next = NULL;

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

void DisplayProduct(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMult = 1;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iMult = 1;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit != 0)
            {
                iMult = iMult * iDigit;
            }

            iNo = iNo / 10;
        }

        cout<<iMult<<" ";

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 41);
    InsertFirst(&First, 32);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    cout<<"Product of digits of each element: ";

    DisplayProduct(First);

    return 0;
}
