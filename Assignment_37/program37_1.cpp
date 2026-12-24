/*

Write a program which displays all elements that are perfect numbers from a singly linear linked list.

Function Prototype:
int DisplayPerfect(PNODE Head);

Input Linked List: |11|-> |28|-> |17|-> |41|-> |6|-> |89|

Output: 6 28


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

int DisplayPerfect(PNODE Head)
{
    int iCnt = 0;
    int iSum = 0;
    int iNo = 0;

    while(Head != NULL)
    {
        iNo = Head->Data;
        iSum = 0;

        if(iNo > 1)
        {
            for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
            {
                if(iNo % iCnt == 0)
                {
                    iSum = iSum + iCnt;
                }
            }

            if(iSum == iNo)
            {
                cout<<iNo<<" ";
            }
        }

        Head = Head->Next;
    }

    return 0;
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

    cout<<"Perfect numbers are: ";
    DisplayPerfect(First);

    return 0;
}
