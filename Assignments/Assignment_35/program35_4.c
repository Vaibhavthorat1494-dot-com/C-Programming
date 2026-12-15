# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Min
//  Input           : Integer
//  Output          : Integer 
//  Description     : Accept the input from the user and calculate the
//                    Smallest Digit element  using recursion.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Min(int iNo)
{
    static int iMin = 9;
    int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        if(iDigit < iMin)
        {
            iMin = iDigit;
        }
        iNo = iNo / 10;
        Min(iNo);
    }
    return iMin;
}
int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter the number : \n");
    scanf("%d", &iValue);

    iRet = Min(iValue);
    printf("Smallest Digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}