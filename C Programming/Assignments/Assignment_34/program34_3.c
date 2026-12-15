#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which accepts a string & Count number of characters
//  Input        : String
//  Output       : Integer
//  Date         : 12/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Strlen (char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        iCnt++;
        str++;
        Strlen(str);
    }
     return iCnt;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("enter String :\n");
    scanf("%s", arr);
    iRet = Strlen(arr);

    printf("%d", iRet);

    return EXIT_SUCCESS;
}