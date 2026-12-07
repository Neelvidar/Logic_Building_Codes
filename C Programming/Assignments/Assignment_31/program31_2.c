#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////
//
//  Function Name: Minimum
//  Description  : return the smallest number
//  Input        : Integer
//  Output       : Integer
//  Date         : 7/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////

int Minimum(int Arr[], int iLength)
{
    int iCnt = 0, iNo = Arr[0];
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if((Arr[iCnt] < iNo))
        {
            iNo = Arr[iCnt];
        }
    }
    return iNo;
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

   iRet = Minimum(p, iSize);

   printf("Smallest number is : %d\n", iRet);

   free(p);

   return EXIT_SUCCESS;
}
