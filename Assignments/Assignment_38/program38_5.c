# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : DispayLarge
//  Input           : Integer
//  Output          : Integer 
//  Description     : Display Large digit of element in Singly Linear linked list .
//                    
//  Date            : 25/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

typedef struct node 
{
    int data;
    struct node * next ; 

}NODE , * PNODE , **PPNODE;

void InsertFirst (PPNODE first , int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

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

    temp  = first;

    while (temp != NULL)
    {
        printf("| %d | ->",temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount =  0;
    PNODE temp = NULL;

    temp  = first;

    while (temp != NULL)
    {
       iCount++;
        temp = temp->next;
    }
    return iCount;
}

void Reverse(PNODE first)
{
    PNODE temp = NULL;
    int iDigit = 0;
    int iNo = 0;
    int iReverse = 0;


    temp = first;

    while (temp != NULL)
    {
        iNo = temp->data;
        iReverse = 0;
        while (iNo != 0)
        {
             iDigit = iNo % 10;
            iReverse = (iReverse * 10) + iDigit;
            iNo = iNo / 10;
        }
       
        printf("%d\t",iReverse);
        temp = temp ->next;
    }  
    
    printf("\n");
}

void DisplayPalindrome(PNODE first)
{
    PNODE temp = NULL;
    int iDigit = 0;
    int iNo = 0;
    int iReverse = 0;


    temp = first;

    while (temp != NULL)
    {
        iNo = temp->data;
        iReverse = 0;
        while (iNo != 0)
        {
             iDigit = iNo % 10;
            iReverse = (iReverse * 10) + iDigit;
            iNo = iNo / 10;
        }
        
        if(iReverse == temp->data)
        {
            printf("%d\t",iReverse);
        }

        temp = temp ->next;
    }  
    
    printf("\n");
}

void DisplayProduct(PNODE first)
{
    PNODE temp = NULL;
    int iDigit = 0;
    int iNo = 0;
    int iProoduct = 0;


    temp = first;

    while (temp != NULL)
    {
        iNo = temp->data;
        iProoduct = 1;
        while (iNo != 0)
        {
            iDigit = iNo % 10;
            iProoduct = iProoduct * iDigit;
            iNo = iNo / 10;
        }
       
        printf("%d\t",iProoduct);
        temp = temp ->next;
    }  
    
    printf("\n");
}

void DisplaySmall(PNODE first)
{
    PNODE temp = NULL;
    int iDigit = 0;
    int iNo = 0;
    int iSmall = 0;

    temp = first;

    while(temp != NULL)
    {
        iNo = temp->data;
        iSmall = 9;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit < iSmall)
            {
                iSmall = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iSmall);

        temp = temp->next;
    }

    printf("\n");
}

void DisplayLarge(PNODE first)
{
    PNODE temp = NULL;
    int iDigit = 0;
    int iNo = 0;
    int iLarge = 0;

    temp = first;

    while(temp != NULL)
    {
        iNo = temp->data;
        iLarge = 0;

        while(iNo != 0)
        {
            iDigit = iNo % 10;

            if(iDigit > iLarge)
            {
                iLarge = iDigit;
            }

            iNo = iNo / 10;
        }

        printf("%d\t", iLarge);

        temp = temp->next;
    }

    printf("\n");
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(& head , 890 );
    InsertFirst(& head , 63 );
    InsertFirst(& head , 414);
    InsertFirst(& head , 175 );
    InsertFirst(& head , 28 );
    InsertFirst(& head , 11 );

    Display(head);
    
    iRet = Count(head);
    printf("NUMBER OF NODDE : %d \n",iRet);

    Reverse(head);

    printf("Pallindrome numbers\n");
    DisplayPalindrome(head);

    printf("Product : \n");
    DisplayProduct(head);

    printf("Small Digit : \n");
    DisplaySmall(head);

    printf("Large Digit : \n");
    DisplayLarge(head);

    return EXIT_SUCCESS;
}