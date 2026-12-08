# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Difference
//  Input           : Integer Array , Integer
//  Output          : Integer
//  Description     : Accept the Array from user and return
//                    the Difference between Maximum and Minimum elements.
//  Date            : 8/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Difference(int Arr[] , int iLength )
{
    int iCnt = 0 ;
    int iMin = 0;
    int iMax = 0;

    iMin = Arr[0];
    iMax = Arr[0];

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if(Arr[iCnt] < iMin)
       {
            iMin = Arr[iCnt];
       }
       if(Arr[iCnt] > iMax)
       {
            iMax = Arr[iCnt];
       }
    }
   return iMax - iMin ;
}

int main()
{
    int iSize = 0 ,  iCnt = 0, iRet = 0;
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

    iRet = Difference(ptr , iSize );

    printf("Difference between Maximum and Minimum is : %d\n",iRet);
   
    free(ptr);

    return EXIT_SUCCESS;
}