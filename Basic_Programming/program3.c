# include <stdio.h>
# include <stdlib.h>

//DERIVED DATATYPES
int main()
{
    int Arr[5] = {10 , 20 ,30 ,40 ,50};
    int * p = Arr;

    printf("%d\n",Arr[0]);
     printf("%d\n",Arr[1]);
      printf("%d\n",Arr[2]);
       printf("%d\n",Arr[3]);
        printf("%d\n",Arr[4]);
    printf("%d\n",p);
    printf("%d\n",sizeof(Arr));
    printf("%d\n",sizeof(p));

    return EXIT_SUCCESS;
}