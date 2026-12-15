# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : None
//  Output          : Character
//  Description     : This function is used to display the
//                      pattern of Small Letters in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

void Display()
{   
    static char Ch = 'a';            
    if(Ch <= 'f')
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