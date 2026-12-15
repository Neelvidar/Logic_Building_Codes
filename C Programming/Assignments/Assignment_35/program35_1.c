#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which accepts a string & Count
//                 number of blank spaces 
//  Input        : String 
//  Output       : Integer 
//  Date         : 12/12/2026 
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    static int iCnt = 0;

    if (*str != '\0')
    {
        if(*str == ' ')
        {
            iCnt++;
        }
        str++;
        WhiteSpace(str);
    }
    return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("enter String :\n");
    scanf("%[^\n]", arr);
    iRet = WhiteSpace(arr);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}