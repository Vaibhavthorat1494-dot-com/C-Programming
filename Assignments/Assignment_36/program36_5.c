# include <stdio.h>
# include <stdlib.h> 
    
//////////////////////////////////////////////////
//
//  Function Name   : Minimum 
//  Input           : Integer
//  Output          : Integer 
//  Description     : Find Minimum element in Singly Linear linked list .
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
        newn -> next = *first;
        *first = newn;
    }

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

int Minimum(PNODE first)
{
        int iMin = first -> Data;
    while(first != NULL)
    {
        if(iMin > first -> Data)
        {
            iMin = first -> Data;
        }
        first = first -> next;
    }
    return iMin;
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;
    
    InsertFirst(&head, 930);
    InsertFirst(&head, 730);
    InsertFirst(&head , 110);
    InsertFirst(&head, 520);
    InsertFirst(&head, 910);                

    Display(head);

    iRet = Count(head);
    printf("Number of elements in the linked list: %d\n", iRet);

    iRet = Minimum(head);
    printf("Minimum element in the linked list is : %d\n", iRet);

    return EXIT_SUCCESS;
}