
#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<string.h>
#include<unistd.h>

int main()
{
    int fd = 0;
    int iRet = 0;

    char Arr[30];
    char str[100];

    printf("Enter the string to write at the end of the file\n");
    scanf(" %[^\n]", str);

    printf("Enter the file name to open\n");
    scanf(" %[^\n]", Arr);

    fd = open(Arr, O_RDWR | O_APPEND);

    if(fd == -1)
    {
        printf("Unable to open file\n");
        return EXIT_FAILURE;
    }

    printf("File opened successfully\n");

    iRet = write(fd, " ", 1);

    if(iRet == -1)
    {
        printf("Unable to write space in file\n");
        close(fd);
        return EXIT_FAILURE;
    }

    iRet = write(fd, str, strlen(str));

    if(iRet == -1)
    {
        printf("Unable to write in file\n");
        close(fd);
        return EXIT_FAILURE;
    }

    printf("Successfully written in file\n");

    close(fd);

    return EXIT_SUCCESS;
}
