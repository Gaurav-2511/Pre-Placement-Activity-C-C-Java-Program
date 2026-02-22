#include<stdio.h>

int Multiplication(int i, int j)
{
    int p = i;
    int q = j;
    int iMult = 0;

    iMult = p * q;
    return iMult;
}

int main()
{
    int a = 0;
    int b = 0;
    int iRet = 0;

    printf("Enter First number : ");
    scanf("%d",&a);

    printf("Enter Second number : ");
    scanf("%d",&b);

    iRet = Multiplication(a,b);

    printf("The multiplication is : ",iRet);


    return 0;
}