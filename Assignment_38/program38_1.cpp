/*

Write a program which reverses each element of a singly linear linked list.

Function Prototype:
void Reverse(PNODE Head);

Input Linked List: |11| -> |28| -> |17| -> |41| -> |6| -> |89| 

Output:|11| -> |82| -> |71| -> |14| -> |6| -> |98|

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

void Reverse(PNODE Head)
{
    int iNo = 0;
    int iDigit = 0;
    int iRev = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iRev = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = (iRev * 10) + iDigit;
            iNo = iNo / 10;
        }

        Head->Data = iRev;

        Head = Head->Next;
    }
}

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        cout<<"| "<<Head->Data<<" | -> ";
        Head = Head->Next;
    }

    cout<<"NULL";
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 6);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 28);
    InsertFirst(&First, 11);

    cout<<"Original Linked List:\n";
    Display(First);

    Reverse(First);

    cout<<"\n\nReversed Elements:\n";
    Display(First);

    return 0;
}
