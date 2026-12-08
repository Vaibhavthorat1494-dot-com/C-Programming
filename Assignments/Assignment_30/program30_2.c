# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : FirstOcc
//  Input           : Integer Array , Integer
//  Output          : Integer
//  Description     : Accept the Array from user and return
//                    the First Occurence of the element and index number .       
//  Date            : 8/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int FirstOcc(int Arr[] , int iLength , int iNo)
{
    int iCnt = 0 ;
    int i = -1;
       
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
       if(Arr[iCnt] == iNo)
       {
            i = iCnt;
            break;
       }
    }
   return i ;
}

int main()
{
    int iSize = 0 ,  iCnt = 0 , iValue = 0 , iRet = 0;
    int * ptr = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iSize);

    printf("Enter the element to search : \n");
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

    iRet = FirstOcc(ptr , iSize , iValue);

    printf("Output : %d\n",iRet);
   
    

    free(ptr);

    return EXIT_SUCCESS;
}