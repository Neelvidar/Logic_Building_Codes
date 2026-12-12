#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which display below pattern
//  Input        : 
//  Output       : Special Symbol
//  Date         : 12/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

void Display(int iNO)
{
    static int icnt = 1;

    if(icnt <= 5)
    {
        icnt++;
        printf("*\t");
        Display(5);
    }
}

int main()
{
    Display(5);

    return EXIT_SUCCESS;
}