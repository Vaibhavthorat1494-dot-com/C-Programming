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
//                    read(), write(), lseek() and close().
//
//  Date            : 31/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int main()
{
    int fd = 0;
    int iRet = 0;
    int iSize  = 0;
    char Arr [100] = {'\0'};
    char Brr[1024] = {'\0'};

    printf("Enter the file name : \n");
    scanf("%99[^\n]s" , Arr);

    printf("Entered file name is : [%s]\n",Arr);

    printf("Enter the String : \n");
    scanf(" %1023[^\n]", Brr);

    fd = open(Arr , O_RDWR | O_APPEND);

    if(fd == -1)
    {
        printf("Unable to Open the file \n");
        return EXIT_FAILURE;
    }

    else
    {
        printf("File gets successfully opened with fd : %d\n" , fd);

        iSize = lseek(fd,0,SEEK_END);

        lseek(fd , 0 ,SEEK_SET);
        
        iRet = write(fd,Brr,iSize);

        write(fd , Brr , iRet);

        close(fd);
    }


    return EXIT_SUCCESS;
}