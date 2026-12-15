#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which accepts a number & return
//                 largest digit
//  Input        : Integer 
//  Output       : Integer 
//  Date         : 12/12/2026 
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Max(int iNO)
{
    static int iMax = 0;
    int iDigit = 0;

    if (iNO < 0)
    {
        iNO = -iNO;
    }

    if (iNO != 0)
    {
        iDigit = iNO % 10;
        
        if(iDigit > iMax)
        {
            iMax = iDigit;
        }
        iNO = iNO / 10;
        Max(iNO);
    }

    return iMax;
}

int main()
{
    int iRet = 0, iValue = 0;

    printf("enter number : ");
    scanf("%d",&iValue);
    iRet = Max(iValue);

    printf("Largest digit is : %d\n", iRet);

    return EXIT_SUCCESS;
}