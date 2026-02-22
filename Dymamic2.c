#include<stdio.h>
#include<stdlib.h>  // for malloc , calloc , realloc & free

int main()
{
    int Arr[5];  //Static memory alloction

    int Size = 0;

    int *pte = NULL;

    printf("Enter number of elements :\n");
    scanf("%d",&Size);

    ptr = (int *)calloc(Size , Sizeof(int));
    

    free(ptr);

    return 0;
}