# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Strlen
//  Input           : Character
//  Output          : Integer 
//  Description     : Accept the input from the user and calculate the
//                    length of the string in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Strlen(char *str)
{  
    static int isum = 0; 
   
    int iret = 0;
    if( *str != '\0' )
    {
        isum++;
        str = str + 1;
        
        iret = Strlen(str);    
    } 
    return isum;
}

int main()
{
    char str[20];
    int iRet = 0;

    printf("Enter the string : \n");
    scanf("%s", str);

    iRet = Strlen(str);
    printf("Length of string is : %d\n", iRet);

    return EXIT_SUCCESS;
}