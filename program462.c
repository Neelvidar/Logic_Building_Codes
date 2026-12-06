#include<stdio.h>
#include<stdlib.h>

void Display()
{
    static int iCnt = 1 ;      // Issue resolved due to static storage class

    if(iCnt <= 4)       // Stack frames will be 6
    {
        printf("*\n");
        iCnt++;
        Display();
    }
}

int main()
{
    Display();

    printf("End of Main\n");

    return EXIT_SUCCESS;
}