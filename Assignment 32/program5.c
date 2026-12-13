#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static char c = 'a';

    if(c <= 'f')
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