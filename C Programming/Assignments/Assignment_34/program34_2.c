#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which display sum of digits
//  Input        : Integer
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
int Sum(int iNO)
{
    static int iSum = 0; 
    int iDigit = 0;
    
    if (iNO < 0)
    {
        iNO = -iNO;
    }

    if(iNO != 0)
    {
        iDigit = iNO % 10;
        iSum = iSum + iDigit;
        iNO = iNO / 10;
        Sum(iNO);
    }

    return iSum;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("enter number :\n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}