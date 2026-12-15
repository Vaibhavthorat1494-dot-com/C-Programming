# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : None
//  Output          : Character
//  Description     : This function is used to display the
//                      pattern of '*' in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

void Display()
{   
    static int icnt = 1;            
    if(icnt <= 5)
    {
        printf("*\t");
        icnt++;
        Display();
    } 
    printf("\n");
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}