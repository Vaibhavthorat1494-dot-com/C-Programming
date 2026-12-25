# include <stdio.h>
# include <stdlib.h>


//////////////////////////////////////////////////
//
//  Function Name   : AdditionEven 
//  Input           : Integer
//  Output          : Integer 
//  Description     : Do Addition of Even number in Singly Linear linked list .
//                    
//  Date            : 25/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

typedef struct node 
{
    int data;
    struct node * next ;
}NODE , * PNODE , ** PPNODE;

void InsertFirst(PPNODE first , int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn ->data = iNo;
    newn -> next = NULL;

    if(* first == NULL)
    {
        * first = newn;
    }

    else
    {
        newn->next = * first;
        * first = newn;
    }

}

void Display(PNODE first)
{
    PNODE temp = NULL;

    temp = first;

    while (temp != NULL)
    {
        printf(" | %d | -> ",temp->data);
        temp = temp->next;
    }

    printf(" NULL\n");
}

int Count(PNODE first)
{
    PNODE temp = NULL;
    int iCount = 0;

    temp = first;

    while (temp != NULL)
    {
        iCount++;
        temp = temp->next;
    }

   return iCount;
}

void DisplayPerfect(PNODE first)
{
    PNODE temp = NULL;
    int iSum = 0;
    int iCnt = 0;

    temp = first;

    while (temp != NULL)
    {
        iSum = 0;

       for(iCnt = 1; iCnt < temp->data ; iCnt++)
       {
            if(temp->data % iCnt == 0)
            {
                iSum = iSum + iCnt;
            }
       }

            if(iSum == temp -> data)
            {
                printf("PERFECT NUMBER %d\n",iSum);
            }
        temp = temp->next;
    }
}

void DisplayPrime(PNODE first)
{
    PNODE temp = NULL;
    int iCnt = 0;
    int iCount = 0;

    temp = first;

    while(temp != NULL)
    {
        iCount = 0;

        if(temp->data > 1)
        {
            for(iCnt = 1; iCnt <= temp->data; iCnt++)
            {
                if(temp->data % iCnt == 0)
                {
                    iCount++;
                }
            }

            if(iCount == 2)
            {
                printf("%d\t",temp->data);
            }
            
        }

        temp = temp->next;
    }
    printf("\n");
}

int  AdditionEven(PNODE first)
{
    PNODE temp = NULL;
    int iSum = 0;

    temp = first;

    while (temp != NULL)
    {  
            if(temp->data % 2 == 0)
            {
                iSum = iSum + temp->data;
            }
        temp = temp->next;
    }
    return iSum;
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head , 89);
    InsertFirst(&head , 6);
    InsertFirst(&head , 41);
    InsertFirst(&head , 17);
    InsertFirst(&head , 28);
    InsertFirst(&head , 11);

    Display(head);
    iRet = Count(head);
    printf("NUMBER OF NODES ARE : %d\n",iRet);

    DisplayPerfect(head);

    DisplayPrime(head);

    iRet = AdditionEven(head);
    printf("ADDITION OF EVEN NUMBER IN NODES ARE : %d\n",iRet);

    return EXIT_SUCCESS;
}