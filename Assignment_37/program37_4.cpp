/*

Write a program which returns the second maximum element from a singly linear linked list.

Function Prototype:
int SecMaximum(PNODE Head);

Input Linked List: |110|-> |230|-> |320|-> |240|

Output: 240


*/



#include<iostream>
#include<stdlib.h>
#include<limits.h>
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

int SecMaximum(PNODE Head)
{
    int iMax = INT_MIN;
    int iSecMax = INT_MIN;

    if(Head == NULL)
    {
        return -1;
    }

    while(Head != NULL)
    {
        if(Head->Data > iMax)
        {
            iSecMax = iMax;
            iMax = Head->Data;
        }
        else if(Head->Data > iSecMax &&
                Head->Data < iMax)
        {
            iSecMax = Head->Data;
        }

        Head = Head->Next;
    }

    if(iSecMax == INT_MIN)
    {
        return -1;
    }

    return iSecMax;
}

int main()
{
    PNODE First = NULL;
    int iRet = 0;

    InsertFirst(&First, 240);
    InsertFirst(&First, 320);
    InsertFirst(&First, 230);
    InsertFirst(&First, 110);

    iRet = SecMaximum(First);

    if(iRet == -1)
    {
        cout<<"Second maximum element does not exist";
    }
    else
    {
        cout<<"Second maximum element: "<<iRet;
    }

    return 0;
}
