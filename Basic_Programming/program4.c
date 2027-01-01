# include <stdio.h>
# include <stdlib.h>

int Addition(int A, int B)
{
    return A + B;
}

int main()
{
    int i = 0;
    int j = 0;
    int iRet = 0;

    printf("Enter the First Number : \n");
    scanf("%d", &i);
    printf("Enter the Second Number : \n");
    scanf("%d", &j);

    iRet = Addition(i, j); 
    printf("Addition is : %d\n", iRet);

}