/*

Write a program which displays all elements that are prime numbers from a singly linear linked list.

Function Prototype:
int DisplayPrime(PNODE Head);

Input Linked List: |11|-> |20|-> |17|-> |41|-> |22|-> |89|

Output: 11 17 41 89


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

int DisplayPrime(PNODE Head)
{
    int iCnt = 0;
    int iNo = 0;
    BOOL bFlag = TRUE;

    while(Head != NULL)
    {
        iNo = Head->Data;
        bFlag = TRUE;

        if(iNo <= 1)
        {
            bFlag = FALSE;
        }

        for(iCnt = 2; iCnt <= iNo / iCnt; iCnt++)
        {
            if(iNo % iCnt == 0)
            {
                bFlag = FALSE;
                break;
            }
        }

        if(bFlag == TRUE)
        {
            cout<<iNo<<" ";
        }

        Head = Head->Next;
    }

    return 0;
}

int main()
{
    PNODE First = NULL;

    InsertFirst(&First, 89);
    InsertFirst(&First, 22);
    InsertFirst(&First, 41);
    InsertFirst(&First, 17);
    InsertFirst(&First, 20);
    InsertFirst(&First, 11);

    cout<<"Prime numbers are: ";
    DisplayPrime(First);

    return 0;
}
