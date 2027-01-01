#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>

int main()
{
    int fd = 0;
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
        fd = read(fd, Arr, sizeof(Arr));
        printf("Data from file is : %s\n",Arr);

        close(fd);
    }
    
    return EXIT_SUCCESS;
}