# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : Integer
//  Output          : Integer
//  Description     :Accept the input from the user and display the
//                      pattern Numbers in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

void Display(int iNo)
{   
    static int icnt = 1;            
    if(icnt <= iNo)
    {
        printf("%d\t", icnt);
        icnt++;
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