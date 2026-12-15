#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which display digits in reverse order
//  Input        : Integer
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
int Reverse(int iNO)
{
    static int iReverse = 0; 
    int iDigit = 0;
    
    if (iNO < 0)
    {
        iNO = -iNO;
    }

    if(iNO != 0)
    {
        iDigit = iNO % 10;
        iReverse = (iReverse * 10 + iDigit);
        iNO = iNO / 10;
        Reverse(iNO);
    }
    return iReverse;
}

int main()
{
    int iValue = 0, iRet = 0;

    printf("enter number :\n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);

    printf("%d\n",iRet);

    return EXIT_SUCCESS;
}