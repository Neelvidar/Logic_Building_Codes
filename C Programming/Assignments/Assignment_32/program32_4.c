#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which display below pattern
//  Input        : 
//  Output       : Charecter
//  Date         : 12/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void Display()
{
    static char ch = 'A';

    if(ch <= 'F')
    {
        printf("%c\t",ch);
        ch++;
        Display();
    }
}

int main()
{
    Display();

    return EXIT_SUCCESS;
}