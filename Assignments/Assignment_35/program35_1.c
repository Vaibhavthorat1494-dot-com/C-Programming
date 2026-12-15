# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : WhiteSpace
//  Input           : Character
//  Output          : Integer 
//  Description     : Accept the input from the user and calculate the
//                    Number of White Spaces in a recursive manner.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int WhiteSpace(char * str)
{   
    static int iCnt = 0;
    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }
        str++;
        WhiteSpace(str);
    }
    return iCnt;
}

int main()
{
    char Arr [30];
    int iRet = 0;
    printf("Enter the string : \n");
    scanf("%[^\n]s", Arr);

    iRet = WhiteSpace(Arr);
    printf("Number of white spaces is : %d\n", iRet);

    return EXIT_SUCCESS;
}