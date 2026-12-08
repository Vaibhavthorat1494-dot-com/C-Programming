# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Minimum
//  Input           : Integer Array , Integer
//  Output          : Integer
//  Description     : Accept the Array from user and return
//                    the Minimum element in the array.
//  Date            : 8/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Minimum(int Arr[] , int iLength )
{
    int iCnt = 0 ;
    int iMin = 0;

    iMin = Arr[0];
       
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if(Arr[iCnt] < iMin)
       {
            iMin = Arr[iCnt];
       }
    }
   return iMin ;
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

    iRet = Minimum(ptr , iSize );

    printf("Lowest Number is : %d\n",iRet);
   
    free(ptr);

    return EXIT_SUCCESS;
}