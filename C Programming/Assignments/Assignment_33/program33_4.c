#include<stdio.h>
#include<stdlib.h>
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which display Alphabets.
//  Input        : Integer
//  Output       : Charecter
//  Date         : 12/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
void Display(int iNO)
{
    static char ch = 'A';
    static int icnt = 1;

    if(icnt <= iNO)
    {
        printf("%c\t",ch);
        icnt++;
        ch++;
        Display(iNO);
    }
}

int main()
{
    int iValue = 0;

    printf("enter number :\n");
    scanf("%d",&iValue);
    Display(iValue);

    return EXIT_SUCCESS;
}