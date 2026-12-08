# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Range
//  Input           : Integer Array , Integer
//  Output          : Integer
//  Description     : Accept the Array from user and Print the elements 
//                    which are in between the range of starting and ending element.
//  Date            : 8/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

void Range(int Arr[] , int iLength , int iNo1 , int iNo2)
{
    int iCnt = 0 ;
       
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if(Arr[iCnt] >= iNo1 && Arr[iCnt] <= iNo2)
       {
            printf(" %d\t\t",Arr[iCnt]);
       }  
    }
    printf("\n");
}

int main()
{
    int iSize = 0 ,  iCnt = 0 , iValue1 = 0 ,iValue2 = 0;
    int * ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter the Starting element : \n");
    scanf("%d",&iValue1);

     printf("Enter the Ending element : \n");
    scanf("%d",&iValue2);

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

    Range(ptr , iSize , iValue1 , iValue2);
   
    free(ptr);

    return EXIT_SUCCESS;
}