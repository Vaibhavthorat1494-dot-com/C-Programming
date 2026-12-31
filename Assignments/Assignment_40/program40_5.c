# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>

//////////////////////////////////////////////////
//
//  Function Name   : DisplayN
//  Input           : File name and file data
//  Output          : File handling operations
//  Description     : Performs file handling operations
//                    using system calls such as open(),
//                    read() , lseek() and close() 
//                    Display dat from the file upto the number.
//
//  Date            : 31/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

void DisplayN(char Arr[] , int iSize)
{
    int i = 0;
    int iRet = 0;
    int fd = 0;

    fd = open(Arr , O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open the file \n");
        return ;
    }

    else
    {
        printf("File opened Successfully : %d\n", fd);

        lseek(fd , 0 ,SEEK_SET);

        iRet = read(fd , Arr , iSize);

        write(fd , Arr , iRet);

        printf("Data from the file : %s\n",Arr);

        close(fd);

    }

}

int main()
{
    int iRet = 0;
    char FName [100];
    int iNo = 0;

    printf("Enter the File Name : \n");
    scanf("%99[^\n]s",FName);

    printf("Enter Number to Read from File : \n");
    scanf(" %d", &(iNo));

    DisplayN(FName , iNo);

    return EXIT_SUCCESS;
}