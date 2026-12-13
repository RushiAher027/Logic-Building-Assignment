#include<stdio.h>
 
int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iCount++;
        }
        Small(++str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("Enter the String : ");
    scanf("%[^\n]s", arr);

    iRet = Small(arr);

    printf("%d", iRet);

    return 0;
}