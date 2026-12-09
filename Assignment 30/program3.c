#include<stdio.h>
#include<stdlib.h>

int LastOcc(int Arr[], int iLength, int No)
{
    int iCnt = 0,iLastOcc = -1;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] == No)
        {
            iLastOcc = iCnt;
        }
    }
    return iLastOcc;
}

int main()
{
    int iSize = 0, iCnt = 0, iValue = 0;
    int iRet = 0;
    int *p = NULL;
     
    printf("Enter the No Of Elements : ");
    scanf("%d", &iSize);
    
    printf("Enter the number : ");
    scanf("%d", &iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d Elements : \n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter Element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = LastOcc(p, iSize, iValue);

    if(iRet == -1)
    {
        printf("There is no such Number\n");
    }
    else
    {
        printf("Last occurrence of the number is %d\n", iRet);
    }

    free(p);
    return 0;
}