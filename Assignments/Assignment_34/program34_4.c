# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Fact
//  Input           : Integer
//  Output          : Integer 
//  Description     : Accept the input from the user and calculate the
//                    Factorial in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Fact(int iNo)
{   
    static int iCnt = 1;
    static int iFact = 1;
    int iret = 0;
    if( iCnt <= iNo)
    {
        iFact = iFact * iCnt;
        iCnt++;
        iret = Fact(iNo);
    } 
    return iFact;
}

int main()
{
    int ivalue = 0;
    int iRet = 0;

    printf("Enter the number of elements : \n");
    scanf("%d", &ivalue);

    iRet = Fact(ivalue);
    printf("Factorial is : %d\n", iRet);

    return EXIT_SUCCESS;
}