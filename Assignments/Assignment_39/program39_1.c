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
//                    using system calls such as open(),
//                    and creat().
//
//  Date            : 31/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////
int main()
{
    int fd = 0;
    char Arr[100];

    printf("Enter file Name : \n");
    scanf(Arr);

    fd = creat(Arr,0777);

    fd = open(Arr,O_RDWR);

    if(fd == -1)
    {
        printf("Unable to Open file \n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File gets successfully opened with fd : %d\n" , fd);
    }

    return EXIT_SUCCESS;
}