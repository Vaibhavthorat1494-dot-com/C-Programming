# include <stdio.h>
# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>

//////////////////////////////////////////////////
//
//  Function Name   : CountCapital
//  Input           : File name and file data
//  Output          : File handling operations
//  Description     : Performs file handling operations
//                    using system calls such as open(),
//                    read(), write(), lseek() and close() 
//                    and calculate the Capital Alphabet.
//
//  Date            : 31/12/2026
//  Author          : Vaibhav Babasaheb Thorat
//
//////////////////////////////////////////////////

int CountCapital(char Arr[])
{
    int fd = 0;
    int iRet = 0;
    int iCount = 0 , i = 0 ;
    long iSize = 0;

    fd = open(Arr , O_RDONLY);

    if(fd == -1)
    {
        printf("UNABLE TO OPEN FILE \n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File gets successfully opened with fd : %d\n" , fd);

        iSize = lseek(fd , 0 , SEEK_END);

        lseek(fd,0,SEEK_SET);
        
        iRet = read(fd,Arr,iSize);

        printf("NUMBER OF BYTES SUCCESSFULLY READ FROM FILE : %d\n",iRet);
        
        write(0,Arr,iRet);

        printf("\n");

        for(i = 0 ; i < iRet ; i++)
        {

        if(Arr[i] >= 'A' &&  Arr[i] <= 'Z')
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

    char FName [100];

    printf("Enter the file name : \n");
    scanf("%99[^\n]s" , FName);

    printf("Entered file name is : [%s]\n",FName);

    iRet = CountCapital(FName);

    printf("Number of Capital Letters : %d\n" , iRet);

    return EXIT_SUCCESS;
}