# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Reverse
//  Input           : Integer
//  Output          : Integer 
//  Description     : Accept the input from the user and calculate the
//                    Reverse of the number using recursion.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int iRev = 0;
    static int iDigit = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;
        Reverse(iNo);
    }
    return iRev;
}
int main()              
{
    int iValue = 0;
    int iRet = 0;   

    printf("Enter the number : \n");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);
    printf("Reverse of the number is : %d\n", iRet);

    return EXIT_SUCCESS;
}