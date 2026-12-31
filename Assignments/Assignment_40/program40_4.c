# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>

//////////////////////////////////////////////////
//
//  Function Name   : CountSmall
//  Input           : File name and file data
//  Output          : File handling operations
//  Description     : Performs file handling operations
//                    using system calls such as open(),
//                    read(), write(), lseek() and close() 
//                    and calculate the frquency of character.
//
//  Date            : 31/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////


int CountChar(char Arr[] , char ch)
{
    int fd = 0;
    int iRet = 0;
    int iCount = 0 , i = 0;
    long iSize = 0;

    fd = open(Arr , O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open the file \n");
        return EXIT_FAILURE;
    }
    
    else
    {
        printf("File Open successfully : %d\n",fd);

        iSize = lseek(fd , 0 ,SEEK_END);

        lseek(fd , 0 , SEEK_SET);

        iRet = read(fd ,Arr, iSize);

        write(fd , Arr, iRet);

        for(i = 0 ; i < iRet ; i++)
        {
            if(Arr[i] == ch)
            {
                iCount++;
            }
        }

        return iCount;

        close(fd);

    }



}

int main()
{
    int iRet = 0 ;
    char Character = '\0';
    char FName[100];

    printf("Enter the File Name : \n");
    scanf("%99[^\n]s",FName);

    printf("Enter the Character : \n");
    scanf(" %[^\n]c",&Character);

    iRet = CountChar(FName , Character);

    printf("Frequency of Character is : %d\n", iRet);


    return EXIT_SUCCESS;
}