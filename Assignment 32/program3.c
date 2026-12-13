#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCount = 5;

    if(iCount >= 1)
    {
        printf("%d\t",iCount);
        iCount--;
        Display();
    }    
}

int main()
{
    Display();

    return 0;
}