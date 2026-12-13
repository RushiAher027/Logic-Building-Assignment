#include<stdio.h>
 
int Min(int iNo)
{
    static int iMin = 9;
    
    if(iNo > 0)
    {
        if(iMin > (iNo % 10))
        {
            iMin = iNo % 10;
        }
        Min(iNo / 10);
    }
    return iMin;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number : ");
    scanf("%d", &iValue);

    iRet = Min(iValue);

    printf("%d", iRet);

    return 0;
}