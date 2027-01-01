#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

int main()
{
    int fd = 0;
    int iSize = 0;
    int iRet = 0;
    char Arr[30];

    printf("Enter the file name to open\n");
    scanf("%[^\n]s",Arr);

    fd = open(Arr, O_RDWR);
    
    if(fd == -1)
    {
        printf("unable To Create file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File get opened successfully\n");
        while((iRet = read(fd, Arr, sizeof(Arr))) > 0)
        {
            iSize += iRet;
        }
        printf("File size is : %d\n",iSize);

        close(fd);
    }
    
    return EXIT_SUCCESS;
}