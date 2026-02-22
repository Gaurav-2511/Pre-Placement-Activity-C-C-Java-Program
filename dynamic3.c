#include<stdio.h>
#include<stdlib.h>  // for malloc , calloc , realloc & free

int main()
{
    
    int *ptr = NULL;

   
    ptr = (int *)malloc(5 * Sizeof(int));
   
    //use the memory

    ptr = (int *)realloc(ptr, 10 * Sizeof(int));

    free(ptr);

    return 0;
}