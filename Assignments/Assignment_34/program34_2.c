# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Sum
//  Input           : Integer
//  Output          : Integer 
//  Description     : Accept the input from the user and calculate the
//                    Sumation of Digits in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Sum(int iNo)
{   
    static int iDigit = 0;            
    static int isum = 0;
    int iret = 0;
    if( iNo > 0)
    {
        iDigit = iNo % 10;
        isum = isum + iDigit;
        iNo = iNo / 10;
        iret = Sum(iNo);    
    } 
    return isum;
}

int main()
{
    int ivalue = 0;
    int iRet = 0;

    printf("Enter the number of elements : \n");
    scanf("%d", &ivalue);

    iRet = Sum(ivalue);
    printf("Sum of digits is : %d\n", iRet);

    return EXIT_SUCCESS;
}