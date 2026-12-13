#include<stdio.h>
 
int Fact(int iNo)
{
    static int iFact = 1;

    if(iNo > 0)
    {
        iFact *= iNo;
        Fact(iNo - 1);
    }
    return iFact;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter the Number : ");
    scanf("%d", &iValue);

    iRet = Fact(iValue);

    printf("%d", iRet);

    return 0;
}