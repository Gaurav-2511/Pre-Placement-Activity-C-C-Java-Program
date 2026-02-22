#include<stdio.h>
#include<stdlib.h>  // for malloc , calloc , realloc & free

int main()
{
    int Arr[5];  //Static memory alloction
    int Size = 0;
    int *pte = NULL;

    printf("Enter number of elements :\n");
    scanf("%d",&Size);

    ptr = (int *)malloc(Size * Sizeof(int));
    // = (int *)malloc(6*4);
    // = (int *)malloc(24);
    //use the memory

    free(ptr);

    return 0;
}