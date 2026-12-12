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

void Display()
{
    static int icnt = 5;

    if(icnt >= 1)
    {
        printf("%d\t",icnt);
        icnt--;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}