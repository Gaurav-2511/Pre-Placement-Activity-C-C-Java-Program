#include<stdio.h>

int main()
{
    int Standard = 0;
    printf("Enter your Standard :\n");
    scanf("%d",&Standard);

    switch(Standard)
    {
        case 1 :
        printf("Your exem is at 7 AM\n");
        break;
        case 2 :
        printf("Your exem is at 8 AM\n");
        break;
        case 3 :
        printf("Your exem is at 9 AM\n");
        break;
        case 4 :
        printf("Your exem is at 10 AM\n");
        break;
        default:
        printf("Wrong choice\n");

    }
    return 0;
}