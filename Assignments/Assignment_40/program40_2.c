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
//                    and calculate the Small Alphabet.
//
//  Date            : 31/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int CountSamll(char Arr[])
{
    int fd = 0;
    long iSize = 0;
    int iRet = 0;
    int iCount = 0 , i = 0 ;

    fd = open(Arr , O_RDONLY);

    if(fd == -1)
    {
        printf("UNABLE TO OPE THE FILE \n");
        return EXIT_FAILURE;
    }

    else
    {
        printf("File open Successfully : %d\n",fd);

        iSize = lseek(fd , 0 , SEEK_END);

        lseek(fd , 0 ,SEEK_SET);

        iRet = read(fd , Arr , iSize);

        write(0,Arr,iRet);

        printf("\n");

        for(i = 0 ; i < iRet ; i++)
        {

        if(Arr[i] >= 'a' &&  Arr[i] <= 'z')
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
    int iRet = 0;
    char FName[100];

    printf("Enter the File Name : \n");
    scanf("%99[^\n]s",FName);

    printf("Entered File name is : %s\n",FName);

    iRet = CountSamll(FName);

    printf("Small Case Letter are : %d\n",iRet);

    return EXIT_SUCCESS;
}