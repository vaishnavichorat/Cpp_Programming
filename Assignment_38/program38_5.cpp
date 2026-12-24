/*

Write a program which displays the largest digit of each element from a singly linear linked list.

Function Prototype:
void DisplayLarge(PNODE Head);

Input Linked List: |11| -> |250| -> |532| -> |419| 

Output: 1 5 5 9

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

void DisplayLarge(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iMax = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iMax = 0;

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iMax)
            {
                iMax = iDigit;
            }

            iNo = iNo / 10;
        }

        cout<<iMax<<" ";

        Head = Head->Next;
    }
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 419);
    InsertFirst(&First, 532);
    InsertFirst(&First, 250);
    InsertFirst(&First, 11);

    cout<<"Largest digits are: ";

    DisplayLarge(First);

    return 0;
}
