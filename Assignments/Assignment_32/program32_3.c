# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : None
//  Output          : Integer
//  Description     : This function is used to display the
//                      pattern of reverse numbers in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

void Display()
{   
    static int icnt = 5;            
    if(icnt > 0)
    {
        printf("%d\t", icnt);
        icnt--;
        Display();
    } 
    printf("\n");
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}