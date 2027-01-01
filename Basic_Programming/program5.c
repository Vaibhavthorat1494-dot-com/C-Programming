# include <stdio.h>
# include <stdlib.h>

void Even(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        if((iCnt % 2) == 0)
        {
            printf("%d\n", iCnt);
        }
    }
}

int main()
{

    int i = 0;

    printf("Enter the Number : \n");
    scanf("%d", &i);
    
    Even(i);

    return EXIT_SUCCESS;
}