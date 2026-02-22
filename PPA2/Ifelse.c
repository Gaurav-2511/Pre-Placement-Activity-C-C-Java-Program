#include<stdio.h>

int main()
{
    int Standard = 0;

    printf("Enter tour standerd : \n");
    scanf("%d",&Standard);

    if (Standard == 1)
    {
        printf("Your exam is at 7Am\n");
    }
    else if(Standard == 2)
    {
        printf("Your exam is at 8Am\n");
    }
    else if(Standard == 3)
    {
        printf("Your exam is at 9Am\n");
    }
    else if(Standard == 4)
    {
        printf("Your exam is at 10Am\n");
    }
    else
    {
        printf("Wrong Standard\n");
    }
    return 0;
}