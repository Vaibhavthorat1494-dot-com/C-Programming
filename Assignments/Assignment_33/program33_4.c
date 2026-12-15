# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : Integer
//  Output          : Character
//  Description     : Accept the input from the user and display the
//                      Capital Letters in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

void Display(int iNo)
{    
    static int iCnt = 0;
    static char ch = 'A';         
    if(iCnt < iNo)
    {
        printf("%c\t", ch);
        ch++;
        iCnt++;
        Display(iNo);
    } 
    printf("\n");
}

int main()
{
    int ivalue = 0;

    printf("Enter the number of elements : \n");
    scanf("%d", &ivalue);

    Display(ivalue);

    return EXIT_SUCCESS;
}