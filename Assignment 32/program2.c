#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCount = 1;

    if(iCount <= 5)
    {
        printf("%d\t",iCount);
        iCount++;
        Display();
    }    
}

int main()
{
    Display();

    return 0;
}