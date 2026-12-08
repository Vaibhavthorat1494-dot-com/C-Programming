# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : DigitsSum
//  Input           : Integer Array , Integer
//  Output          : Integer
//  Description     : Accept the Array from user and return
//                    the Sum of Digits of each element.
//  Date            : 8/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

void DigitsSum(int Arr[] , int iLength )
{
    int iCnt = 0 ;
    int iDigits = 0; 
    int iNo = 0;
    int iSum = 0;
   
    printf("Sum of digits of each element are : \n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iNo = Arr[iCnt];
        iDigits = 0;
        iSum = 0;
        while(iNo != 0)
        {
            iDigits = (iNo % 10);
            iSum = iSum + iDigits;
            iNo = iNo / 10;
        }
        printf("%d\t",iSum);
    }
   
    printf("\n");
}

int main()
{
    int iSize = 0 ,  iCnt = 0 ;
    int * ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(iSize * sizeof(int));
    if(ptr == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements : \n",iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    DigitsSum(ptr , iSize );

    free(ptr);

    return EXIT_SUCCESS;
}