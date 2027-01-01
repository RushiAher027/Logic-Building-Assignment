
#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<io.h>

int CountChar(char FName[], char ch)
{
    int fd = 0;
    int iRet = 0;
    char Buffer[10];
    int i = 0;
    int iCount = 0;

    fd = open(FName, O_RDONLY);

    if(fd == -1)
    {
        printf("Unable to open file\n");
        return -1;
    }

    while((iRet = read(fd, Buffer, sizeof(Buffer))) > 0)
    {
        for(i = 0; i < iRet; i++)
        {
            if((Buffer[i] == ch))
            {
                iCount++;
            }
        }
    }

    if(iRet == -1)
    {
        printf("Unable to read file\n");
        close(fd);
        return -1;
    }

    close(fd);

    return iCount;
}

int main()
{
    char FileName[30];
    int iRet = 0;
    char cValue = '\0';

    printf("Enter the file name\n");
    scanf(" %[^\n]", FileName);

    printf("Enter the character\n");
    scanf(" %c", &cValue);

    iRet = CountChar(FileName, cValue);

    printf("Frequency is : %d\n", iRet);

    return EXIT_SUCCESS;
}
