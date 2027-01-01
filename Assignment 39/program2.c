#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

int main()
{
    int fd = 0;
    char Arr[20];

    printf("Enter the file name to create new file\n");
    scanf("%[^\n]s",Arr);

    fd = creat(Arr, O_RDWR);
    
    if(fd == -1)
    {
        printf("unable To Create file\n");
        return EXIT_FAILURE;
    }
    else
    {
        printf("File get created successfully\n");

        close(fd);
    }
    
    return EXIT_SUCCESS;
}