#include<stdio.h>

void Display(int No)  //*callee
{
    static int iCnt = 0;

    if(iCnt < No)
    {
        printf("Jay Ganesh...\n");
        iCnt++;
        Display(No);   //Recursive class
    }

}
int main()  //*caller
{
    Display(3);
    printf("End of main\n");
    return 0;
}