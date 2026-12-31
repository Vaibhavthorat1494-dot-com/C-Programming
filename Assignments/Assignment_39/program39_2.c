# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>

//////////////////////////////////////////////////
//
//  Function Name   : Main
//  Input           : File name and file data
//  Output          : File handling operations
//  Description     : Performs file handling operations
//                    using system calls such as creat().
//                   
//
//  Date            : 31/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int main()
{
    int fd = 0;

    char Arr[100];

    printf("Enter File Name : ");
    scanf("%99s", Arr);

    printf("Entered File Name : [%s]\n", Arr);

    fd = creat(Arr , 0777);

    if(fd == -1)
    {
        printf("Unable to  create file");
        return EXIT_FAILURE;
    }

    else
    {
        printf("File Created Successfully : %d\n" , fd);
    }


    printf("\n");

    return EXIT_SUCCESS;
}

