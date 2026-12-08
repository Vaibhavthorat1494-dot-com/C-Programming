# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Product
//  Input           : Integer Array , Integer
//  Output          : Integer
//  Description     : Accept the Array from user and return
//                    the Last Occurence of that element and index number.       
//  Date            : 8/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Product(int Arr[] , int iLength )
{
    int iCnt = 0 ;
    int iOdd = 1;
       
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if(Arr[iCnt] % 2 == 1)
       {
            iOdd = iOdd * Arr[iCnt];
       }
    }
   return iOdd ;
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

    iRet = Product(ptr , iSize );

    printf("Output : %d\n",iRet);
   
    free(ptr);

    return EXIT_SUCCESS;
}