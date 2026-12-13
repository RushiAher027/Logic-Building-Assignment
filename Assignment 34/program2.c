#include<stdio.h>

int Sum(int iNo)
{
    static int iSum = 0;

    if(iNo > 0)
    {
        iSum += iNo % 10;
        Sum(iNo / 10);
    }
    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number : ");
    scanf("%d", &iValue);

    iRet = Sum(iValue);
    
    printf("%d\n", iRet);

    return 0;
}