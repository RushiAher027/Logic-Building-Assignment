#include<stdio.h>
#include<stdlib.h>

void Display(int iNo)
{
    static int iCount = 1;

    if(iCount <= iNo)
    {
        printf("%d\t",iCount);
        iCount++;
        Display(iNo);
    }    
}

int main()
{
    int iValue = 0;

    printf("Enter the Number : ");
    scanf("%d", &iValue);

    Display(iValue);

    return 0;
}