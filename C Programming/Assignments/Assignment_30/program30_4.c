#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Range
//  Description  : return the all elements from given range
//  Input        : Integer
//  Output       : Integer
//  Date         : 7/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////

void Range(int Arr[], int iLength, int iStart, int iEnd)
{
    int iCnt = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] >= iStart)&&(Arr[iCnt] <= iEnd))
        {
            printf("%d\n", Arr[iCnt]);
        }

    }
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0, iValue1 = 0, iValue2;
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

    printf("Enter start of range : ");
    scanf("%d", &iValue1);

    printf("Enter End of range : ");
    scanf("%d", &iValue2);

    Range(p, iSize, iValue1, iValue2);

    free(p);

    return EXIT_SUCCESS;
}
