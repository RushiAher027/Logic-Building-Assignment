#include<stdio.h>
 
int Reverse(int iNo)
{
    static int iReverse = 0;

    if(iNo > 0)
    {
        iReverse = iReverse * 10 + iNo % 10;
        Reverse(iNo / 10);
    }
    return iReverse;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number : ");
    scanf("%d", &iValue);

    iRet = Reverse(iValue);

    printf("%d", iRet);

    return 0;
}