#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which accepts a number & return
//                 smallest digit
//  Input        : Integer 
//  Output       : Integer 
//  Date         : 12/12/2026 
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Min(int iNO)
{
    static int iMin = 0;
    int iDigit = 0;

    if (iNO < 0)
    {
        iNO = -iNO;
    }

    if (iNO != 0)
    {
        iDigit = iNO % 10;
        
        if(iDigit < iMin)
        {
            iMin = iDigit;
        }
        iNO = iNO / 10;
        Min(iNO);
    }

    return iMin;
}

int main()
{
    int iRet = 0, iValue = 0;

    printf("enter number : ");
    scanf("%d",&iValue);
    iRet = Min(iValue);

    printf("Smallest digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}