#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which accept a digit and return its factorial.
//  Input        : Integer
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
int Fact(int iNO)
{
    static int iFact = 1;
    static int iCnt = 1;

    if(iCnt <= iNO)
    {
        iFact = iFact * iCnt;
        iCnt++;
        Fact(iNO);
    }
    return iFact;
}


int main()
{
    int iValue = 0, iRet = 0;

    printf("enter number :\n");
    scanf("%d",&iValue);
    iRet = Fact(iValue);
    printf("%d", iRet);

    return EXIT_SUCCESS;
}