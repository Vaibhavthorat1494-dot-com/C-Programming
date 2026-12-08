# include <stdio.h>
# include <stdlib.h>
# include <stdbool.h>


//////////////////////////////////////////////////
//
//  Function Name   : Check
//  Input           : Integer Array , Integer
//  Output          : Integer
//  Description     : Accept the Array from user and return
//                    the specified element is present or not.       
//  Date            : 8/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

bool Check(int Arr[] , int iLength , int iNo)
{
    int iCnt = 0 ;
    bool bFlag = false;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
         if(Arr[iCnt] == iNo)
         {
          bFlag = true;
          break;
         }
    }
   return bFlag;
}

int main()
{
    int iSize = 0 ,  iCnt = 0 , iValue = 0 ;
    int * ptr = NULL;
    bool bRet = false;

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

    bRet = Check(ptr , iSize , iValue);
   
    if(bRet == true)
    {
        printf("TRUE\n");
    }
    else
    {
        printf("FALSE\n");
    }
    

    free(ptr);

    return EXIT_SUCCESS;
}