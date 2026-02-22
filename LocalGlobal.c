#include<stdio.h>

int x = 101;

void Marvellous()
{
    int i = 21;
    int no = 51;

    printf ("From main value no is : %d\n",no);
    printf ("From main value i is : %d\n",i);
    printf ("From main value x is : %d\n",x);

}

int main()
{
    int no = 11;

    printf ("From main value no is : %d\n",no);
    printf ("From main value x is : %d\n",x);

    Marvellous();

    return 0;
}