# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Frequency
//  Input           : Integer Array , Integer
//  Output          : Integer
//  Description     : Accept the Array from user and return
//                    the Difference Between  Frequency of all elements which are even and odd.       
//  Date            : 8/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Frequency(int Arr[] , int iLength)
{
    int iCnt = 0 ;
    int iEven = 0;
    int iOdd = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if(Arr[iCnt] % 2 == 0)
       {
       iEven++;
       }
       else
       {
        iOdd++;
       }
    }
   return (iEven - iOdd);
}

int main()
{
    int iSize = 0 ,  iCnt = 0 , iRet = 0;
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

    iRet = Frequency(ptr , iSize);
    printf("Difference of Frequency of Even Elements and Odd Elements is : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}