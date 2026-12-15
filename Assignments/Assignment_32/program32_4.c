# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : None
//  Output          : Character
//  Description     : This function is used to display the
//                      pattern of Capital Letters in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

void Display()
{   
    static char Ch = 'A';            
    if(Ch <= 'F')
    {
        printf("%c\t", Ch);
        Ch++;
        Display();
    } 
    printf("\n");
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}