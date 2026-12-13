#include<stdio.h>

void Display(int iNo)
{
    static char c = 'A';
    static int iCount = 1;

    if(iCount <= iNo)
    {
        printf("%c\t",c++);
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