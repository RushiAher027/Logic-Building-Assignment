#include<stdio.h>
 
int Multi(int iNo)
{
    static int iMulti = 1;

    if(iNo > 0)
    {
        iMulti *= iNo % 10;
        Multi(iNo / 10);
    }
    return iMulti;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number : ");
    scanf("%d", &iValue);

    iRet = Multi(iValue);

    printf("%d", iRet);

    return 0;
}