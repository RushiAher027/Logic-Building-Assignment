#include<stdio.h>
#include<stdlib.h>

int Frequence(int Arr[], int iLength)
{
    int iCnt = 0, iEvenCount = 0, iOddCount = 0, iFreq = 0;
    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if (Arr[iCnt] % 2 == 0)
        {
            iEvenCount++;
        }
        else
        {
            iOddCount++;
        }
    }
    iFreq = iEvenCount - iOddCount ;
    if (iFreq < 0)
    {
        iFreq = -iFreq;
    }
    return iFreq;
}

int main()
{
    int iSize = 0, iRet = 0, iCnt = 0;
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

    iRet = Frequence(p, iSize);

    printf("Result: %d\n", iRet);

    free(p);
    return 0;
}