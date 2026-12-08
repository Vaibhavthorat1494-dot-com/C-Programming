# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Frequency
//  Input           : Integer Array , Integer
//  Output          : Integer
//  Description     : Accept the Array from user and return
//                    the Frequency of 11 element.       
//  Date            : 8/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Frequency(int Arr[] , int iLength , int iNo)
{
    int iCnt = 0 ;
    int iDiv = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if(Arr[iCnt] == iNo)
       {
       iDiv++;
       }
    }
   return iDiv;
}

int main()
{
    int iSize = 0 ,  iCnt = 0 , iRet = 0;
    int iValue = 0;
    int * ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

     printf("Enter the value to search for : \n");
    scanf("%d",&iValue);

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

    iRet = Frequency(ptr , iSize , iValue);
    printf("Frequency of %d is : %d\n",iValue,iRet);

    free(ptr);

    return EXIT_SUCCESS;
}