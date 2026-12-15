#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Display
//  Description  : Write a recursive program which accepts a string & return
//                 number of small characters
//  Input        : Integer 
//  Output       : Integer 
//  Date         : 12/12/2026 
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

int Small(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if((*str >= 'a')&&(*str <= 'z'))
        {
            iCount++;
        }
        str++;
        Small(str);
    }
    return iCount;
}

int main()
{
    int iRet = 0;
    char arr[20];

    printf("enter String :\n");
    scanf("%[^\n]", arr);
    iRet = Small(arr);

    printf("Number of small Charcters is : %d\n", iRet);

    return EXIT_SUCCESS;
}