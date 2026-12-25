# include <stdio.h>
# include <stdlib.h>


//////////////////////////////////////////////////
//
//  Function Name   : SumDigit 
//  Input           : Integer
//  Output          : Integer 
//  Description     : Addition of Digit Element in Singly Linear linked list .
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

int SecMaximum(PNODE first)
{
    PNODE temp = first;
    int iMax = 0;
    int iSecMax = 0;

    if(temp == NULL)
    {
        return -1;
    }

    iMax = temp->data;
    iSecMax = 0;

    while(temp != NULL)
    {
        if(temp->data > iMax)
        {
            iSecMax = iMax;
            iMax = temp->data;
        }
        else if(temp->data < iMax)
        {
            if(iSecMax == 0 || temp->data > iSecMax)
            {
                iSecMax = temp->data;
            }
        }

        temp = temp->next;
    }

    return iSecMax;
}


int SumDigit(PNODE first)
{
    PNODE temp = NULL;
    int iSum = 0;
    int iNo = 0;
    int iDigit = 0;

    temp = first;

    while(temp != NULL)
    {
        iSum = 0;
        iNo = temp->data;

        while(iNo != 0)
        {
            iDigit = iNo % 10;
            iSum = iSum + iDigit;
            iNo = iNo / 10;
        }

        printf("%d\t",iSum);

        temp = temp->next;
    }

    return 0;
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

    iRet = SecMaximum(head);
    printf("SECOND  MAXIMUM NODE IS : %d\n",iRet);

    iRet = SumDigit(head);
    printf("\n");
    

    return EXIT_SUCCESS;
}