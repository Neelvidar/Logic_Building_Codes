#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Frequency
//  Description  : return frequency of No from the Array
//  Input        : Integer
//  Output       : Integer
//  Date         : 29/11/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////

int Frequency(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iCheck = 0;

    for (iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCheck++;
        }
    }
    return iCheck;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0, iValue = 0;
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
    printf("Enter the number to find frequency : ");
    scanf("%d", &iValue);

    iRet = Frequency(p, iSize, iValue);

    printf("%d", iRet);

    free(p);

    return EXIT_SUCCESS;
}
