# include <stdio.h>
# include <stdlib.h>

//////////////////////////////////////////////////
//
//  Function Name   : Small
//  Input           : Character
//  Output          : Integer 
//  Description     : Accept the input from the user and calculate the
//                    Smallest Character element  using recursion.
//  Date            : 15/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int Small(char * str)
{
    static int iCal = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCal++;
        }
        str++;
        Small(str);
    }
    return iCal;
}

int main()
{
    char Arr[30];
    int iRet = 0;
    printf("Enter the String : \n");
    scanf("%[^'\n']s", Arr);

    iRet = Small(Arr);
    printf("Smallest Character is : %d\n", iRet);

    return EXIT_SUCCESS;
}