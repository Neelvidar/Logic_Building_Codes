#include <stdio.h>
#include <stdlib.h>

// $ is for Doubly Linked List new line
#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;      // $ 
}NODE, *PNODE, **PPNODE;

int main()
{
    PNODE head = NULL;
    return EXIT_SUCCESS;
}