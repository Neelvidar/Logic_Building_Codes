#include<stdio.h>
#include<stdlib.h>

void strrevX(char *str)
{
    int iLength = 0, iCnt = 0;
    char *start = str;
    char *End = NULL;
    char temp = '\0';

    while (*str != '\0')
    {
        iLength++;
        str++;
    }
    str--;

    End = str;
    while (start < End)
    {
        temp = *start;
        *start = *End;
        *End = temp;

        start++;
        End--;
    }
    
}

int main()
{
   char Arr[50] = {'\0'};

   printf("Enter String : \n");
   scanf("%[^'\n']s",Arr);

    strrevX(Arr);

    printf("Reverse String is : %s\n", Arr);
    
    return EXIT_SUCCESS;
}