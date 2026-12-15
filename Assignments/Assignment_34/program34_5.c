# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Mult
//  Input           : Integer
//  Output          : Integer 
//  Description     : Accept the input from the user and calculate the
//                    Product of Digits in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Mult(int iNo)
{   
    static int iDigit = 0;            
    static int isum = 1;
    int iret = 0;
    if( iNo > 0)
    {
        iDigit = iNo % 10;
        isum = isum * iDigit;
        iNo = iNo / 10;
        iret = Mult(iNo);    
    } 
    return isum;
}

int main()
{
    int ivalue = 0;
    int iRet = 0;

    printf("Enter the number : \n");
    scanf("%d", &ivalue);

    iRet = Mult(ivalue);
    printf("Product of digits is : %d\n", iRet);

    return EXIT_SUCCESS;
}