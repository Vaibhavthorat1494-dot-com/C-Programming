# include <stdio.h>
# include <stdlib.h>

int odd(int i)
{
    if (i % 2 == 1)
    {
        printf("%d is an odd number.\n", i);
    }
    else
    {
        printf("%d is not an odd number.\n", i);
    }
}

int main()
{
    int i = 0;

    printf("Enter a number: ");
    scanf("%d", &i);

    odd(i);

}