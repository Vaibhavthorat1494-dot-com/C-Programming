# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Display
//  Input           : Integer
//  Output          : Integer , Character
//  Description     : Accept the input from the user and display the
//                    Number and Pattern in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

void Display(int iNo)
{   
  
    if( iNo > 0)
    {
        printf("%d\t*\t" , iNo);
        iNo--;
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