
#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int CountCapital(char FName[])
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
            if((Buffer[i] >= 'A') && (Buffer[i] <= 'Z'))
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

    printf("Enter the file name\n");
    scanf(" %[^\n]", FileName);

    iRet = CountCapital(FileName);

    if(iRet == -1)
    {
        return EXIT_FAILURE;
    }

    printf("Number of capital letters are : %d\n", iRet);

    return EXIT_SUCCESS;
}
