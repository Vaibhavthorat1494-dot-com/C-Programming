# include <stdio.h>
# include <stdlib.h>
# include <stdbool.h>


//////////////////////////////////////////////////
//
//  Function Name   : Frequency
//  Input           : Integer Array , Integer
//  Output          : Integer
//  Description     : Accept the Array from user and return
//                    11 is present or not.       
//  Date            : 8/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

bool Check(int Arr[] , int iLength)
{
    int iCnt = 0 ;
    bool bFlag = false;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
         if(Arr[iCnt] == 11)
         {
          bFlag = true;
          break;
         }
    }
   return bFlag;
}

int main()
{
    int iSize = 0 ,  iCnt = 0 ;
    int * ptr = NULL;
    bool bRet = false;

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

    bRet = Check(ptr , iSize);
   
    if(bRet == true)
    {
        printf("11 is present in the Array\n");
    }
    else
    {
        printf("11 is Absent in the Array\n");
    }
    

    free(ptr);

    return EXIT_SUCCESS;
}