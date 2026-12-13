#include<stdio.h>
 
int Max(int iNo)
{
    static int iMax = 0;

    if(iNo > 0)
    {
        if(iMax < (iNo % 10))
        {
            iMax = iNo % 10;
        }
        Max(iNo / 10);
    }
    return iMax;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number : ");
    scanf("%d", &iValue);

    iRet = Max(iValue);

    printf("%d", iRet);

    return 0;
}