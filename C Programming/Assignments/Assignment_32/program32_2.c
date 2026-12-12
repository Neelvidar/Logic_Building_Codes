#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which display below pattern
//  Input        : 
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void Display(int iNO)
{
    static int icnt = 1;

    if(icnt <= iNO)
    {
        printf("%d\t",icnt);
        icnt++;
        Display(iNO);
    }
}

int main()
{
    Display(5);

    return EXIT_SUCCESS;
}