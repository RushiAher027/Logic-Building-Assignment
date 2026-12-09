#include<stdio.h>
#include<stdlib.h>

void DigitSum(int Arr[], int iLength)
{
    int iCnt = 0, iDigit = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        int iSum = 0;
        for (iDigit = Arr[iCnt]; iDigit > 0; iDigit /= 10)
        {
            iSum += iDigit % 10;
        }
            printf("%d\t", iSum);
    }
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;
     
    printf("Enter the No Of Elements : ");
    scanf("%d", &iSize);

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

    DigitSum(p, iSize);

    free(p);
    return 0;
}