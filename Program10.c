#include<stdio.h>
#include<Stdbool.h>

/*
START
Accept one number as No
if the number is greter than 30 and if is less than 50
then  display the message as number is in range
otherwise 
display the message as number is not in the range
STOP*/

bool CheckRange(int iNO)
{
    if((iNO >= 30) && (iNO <= 50))
    {
        return true;
    }
    else
    {
        return false;
    }
};

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number : ");
    scanf("%d",&iValue);  //48

    bRet = CheckRange(iValue);
    if(bRet == true)
    {
        printf("%d is in the range 30 and 50 \n",iValue);
    }
    else
    {
        printf("%d is not in the range 30 and 50 \n",iValue);
    }

    return 0;
}