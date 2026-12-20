#include <stdio.h>
#include <stdlib.h>

// $ is for Doubly Linked List new line
#pragma pack(1)
struct node
{
    int data;
    struct node *next;
    struct node *prev;      // $ 
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

int main()
{
    PNODE head = NULL;
    return EXIT_SUCCESS;
}