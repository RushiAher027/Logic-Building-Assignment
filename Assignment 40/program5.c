
#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

void Display(char FName[], int iSize)
{
    int fd = 0;
    char Buffer[iSize + 1];
    int iRet = 0;

    fd = open(FName, O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open file\n");
        return;
    }

    iRet = read(fd, Buffer, iSize);

    if(iRet == -1)
    {
        printf("Unable to read file\n");
        close(fd);
        return;
    }

    Buffer[iRet] = '\0';

    printf("Data from file is : %s\n", Buffer);

    close(fd);
}

int main()
{
    char FileName[30];
    int iValue = 0;

    printf("Enter the file name\n");
    scanf(" %[^\n]s", FileName);

    printf("Enter the Number of character\n");
    scanf(" %d", &iValue);

    if(iValue <= 0)
    {
        printf("Invalid number of characters\n");
        return EXIT_FAILURE;
    }

    Display(FileName, iValue);

    return EXIT_SUCCESS;
}
