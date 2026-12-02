#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Count
//  Description  : Return Frequency of even elements
//  Input        : Integer
//  Output       : Integer
//  Date         : 29/11/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////

int Count(int Arr[], int iLength)
{
    int iCnt = 0, iEven = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] % 2) == 0)
        {
            iEven++;
        }
    }
    return iEven;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter Number of elements : ");
    scanf("%d", &iSize);

    p = (int *)malloc(iSize * sizeof(int));

    if (p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }
    printf("Enter %d elements\n", iSize);

    for (iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = Count(p, iSize);

    printf("Result is %d",iRet);

    free(p);

    return EXIT_SUCCESS;
}