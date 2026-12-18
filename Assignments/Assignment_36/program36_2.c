# include <stdio.h>
# include <stdlib.h> 
    
//////////////////////////////////////////////////
//
//  Function Name   : SearchLastOcc
//  Input           : Integer
//  Output          : Integer 
//  Description     : Last Occurrence of element in Singly Linear linked list .
//                    
//  Date            : 18/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////
struct node
{
    int Data;
    struct node * next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE first , int iNo)
{

    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> Data = iNo;
    newn ->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn -> next  = *first;
        *first = newn;
    }

}

int SearchFirstOcc(PPNODE first , int iNo)
{
    int iCnt = 1;

    while( *first != NULL)
    {
        if((*first) -> Data == iNo)
        {
            break;
        }
        iCnt++;
        *first = (*first) -> next;
    }
    return iCnt;
}
int SearchLastOcc(PPNODE first , int iNo)
{
    int iCnt = 1;
    int iPos = 0;

    while( *first != NULL)
    {
        iCnt++;
        if((*first) -> Data == iNo)
        {
            iPos = iCnt;
        }
        *first = (*first) -> next;
    }
    return iCnt;
}

void Display(PNODE first)
{
    printf("Elements of linked list are : \n");

    while(first != NULL)
    {
        printf("| %d |->",first -> Data);
        first = first -> next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCnt = 0;

    while(first != NULL)
    {
        iCnt++;
        first = first -> next;
    }
    return iCnt;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head, 70);    
    InsertFirst(&head, 30);    
    InsertFirst(&head, 50);    
    InsertFirst(&head, 40);
    InsertFirst(&head, 30);
    InsertFirst(&head, 20);
    InsertFirst(&head, 10);                

    Display(head);

    iRet = Count(head);
    printf("Number of elements in the linked list: %d\n", iRet);

    iRet = SearchFirstOcc(&head, 30);
    printf("First occurrence of 30 is at position: %d\n", iRet);

    iRet = SearchLastOcc(&head, 30);
    printf("Last occurrence of 30 is at position: %d\n", iRet);

    return EXIT_SUCCESS;
}