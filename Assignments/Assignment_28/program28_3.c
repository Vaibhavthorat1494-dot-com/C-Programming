# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Difference
//  Input           : Integer Array , Integer
//  Output          : Integer
//  Description     : Accept the Array from user and 
//                    Display all elements which are divisible by 2 and 5.       
//  Date            : 8/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

void Difference(int Arr[] , int iLength)
{
    int iCnt = 0 ;
    int iDiv = 0;
    
    printf("Elements which are divisible by 2 and 5 are : \n");

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if((Arr[iCnt] % 2 == 0 ) && (Arr[iCnt] % 5 == 0))
       {
        printf("%d\t",Arr[iCnt]);
       }
    }
    printf("\n");
}

int main()
{
    int iSize = 0 ,  iCnt = 0;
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

    Difference(ptr , iSize);


    free(ptr);

    return EXIT_SUCCESS;
}