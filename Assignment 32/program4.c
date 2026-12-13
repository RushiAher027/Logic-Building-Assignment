#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char c = 'A';

    if(c <= 'F')
    {
        printf("%c\t",c++);
        Display();
    }    
}

int main()
{
    Display();

    return 0;
}