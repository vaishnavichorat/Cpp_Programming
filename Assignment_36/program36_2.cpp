/*

Write a program which searches for the last occurrence of a particular element from a singly linear linked list.

The function should return the position at which the element is found.

Function Prototype:
int SearchLastOcc(PNODE Head, int no);

Input Linked List: |10|-> |20|-> |30|-> |40|-> |50|-> |30|->|70|

Input Element : 30

Output: 6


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

int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 1;
    int iLastPos = -1;

    while(Head != NULL)
    {
        if(Head->Data == no)
        {
            iLastPos = iPos;
        }

        Head = Head->Next;
        iPos++;
    }

    return iLastPos;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 30);
    InsertFirst(&First, 50);
    InsertFirst(&First, 40);
    InsertFirst(&First, 30);
    InsertFirst(&First, 20);
    InsertFirst(&First, 10);

    iRet = SearchLastOcc(First, 30);

    if(iRet == -1)
    {
        cout<<"Element not found";
    }
    else
    {
        cout<<"Element found at position: "<<iRet;
    }

    return 0;
}
