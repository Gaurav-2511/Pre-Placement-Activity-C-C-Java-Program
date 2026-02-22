#include <stdio.h>

int main()
{
    int standard = 0;

    printf("Enter your standerd :\n");
    scanf("%d", &standard);

    if (standard == 1)
    {
        printf("Your exam is at 7AM\n");
    }
    else if (standard == 2)
    {
        printf("Your exam is at 8AM\n");
    }
    else if (standard == 3)
    {
        printf("Your exam is at 9AM\n");
    }
    else if (standard == 4)
    {
        printf("Your exam is at 10AM\n");
    }
    else
    {
        printf("Wrong standerd\n");
    }
    return 0;
}