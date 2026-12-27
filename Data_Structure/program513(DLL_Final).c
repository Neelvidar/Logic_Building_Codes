#include<stdio.h>
#include<stdlib.h>

#pragma pack(1)
typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;      // $
}NODE, *PNODE, **PPNODE;

void InsertFirst(PPNODE first, int ino)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = ino;
    newn -> prev = NULL;
    newn -> next = NULL;        // $

    if(*first == NULL)      // LL is empty
    {
        *first = newn;
    }
    else        // LL contains atleast 1 node
    {
        newn -> next = *first;
        (*first) -> prev = newn;        // $
        *first = newn;
    }
}

void InsertLast(PPNODE first, int ino)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = ino;
    newn -> prev = NULL;
    newn -> next = NULL;        // $

    if(*first == NULL)      // LL is empty
    {
        *first = newn;
    }
    else        // LL contains atleast 1 node
    {
        temp = *first;

        while (temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
        newn -> prev = temp;        // $

        // temp -> next -> prev = temp;
        
    }
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)          // LL is empty
    {
        return;
    }
    else if((*first) -> next == NULL)       // LL contains 1 node
    {
        free(*first);
        *first = NULL;
    }
    else        // LL contains more than 1 node
    {
        temp = *first;
        *first = (*first) -> next;
        (*first) -> prev = NULL;      // $

        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)          // LL is empty
    {
        return;
    }
    else if((*first) -> next == NULL)       // LL contains 1 node
    {
        free(*first);
        *first = NULL;
    }
    else        // LL contains more than 1 node
    {
        temp = *first;

        
    }
}

void Display(PNODE first)
{
    printf("Elements of the Linked List are : \n");

    printf("NULL <=> ");

    while(first != NULL)
    {
        printf("| %d | <=> ",first->data);
        first = first -> next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int icount = 0;

    while(first != NULL)
    {
        icount++;
        first = first -> next;
    }

    return icount;
}

void InsertAtPos(PPNODE first, int ino ,int ipos)
{
    PNODE temp = NULL;
    PNODE newn = NULL;

    int isize = 0 , i = 0;

    isize = Count(*first);

    if((ipos < 1) || (ipos > isize + 1))
    {
        printf("Invalid position\n");
        return;
    }
    if(ipos == 1)
    {
        InsertFirst(first, ino);
    }
    else if(ipos == isize + 1)
    {
        InsertLast(first, ino);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn -> data = ino;
        newn -> next = NULL;
        newn -> prev = NULL;        // $

        temp = *first;

        for(i = 1; i < ipos - 1; i++)
        {
            temp = temp -> next;
        }

        newn -> next = temp -> next;
        temp -> next -> prev = newn;        // $
        temp -> next = newn;
        newn -> prev = temp;        // $
    }
}

void DeleteAtPos(PPNODE first, int ipos)
{
    PNODE temp = NULL;
    PNODE target = NULL;

    int isize = 0 , i = 0;

    isize = Count(*first);

    if((ipos < 1) || (ipos > isize))
    {
        printf("Invalid position\n");
        return;
    }
    if(ipos == 1)
    {
        DeleteFirst(first);
    }
    else if(ipos == isize)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;

        for(i = 1; i < ipos - 1; i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;
        temp -> next = temp -> next -> next;
        temp -> next -> prev = temp;

        free(target);
    }
}

int main()
{
    PNODE head = NULL;
    int iret = 0;
    
    InsertFirst(&head, 51);
    InsertFirst(&head, 21);
    InsertFirst(&head, 11);

    Display(head);
    iret = Count(head);
    printf("Number of nodes are : %d\n",iret);

    InsertLast(&head, 101);
    InsertLast(&head, 111);

    Display(head);
    iret = Count(head);
    printf("Number of nodes are : %d\n",iret);

    InsertAtPos(&head, 105, 5);    

    Display(head);
    iret = Count(head);
    printf("Number of nodes are : %d\n",iret);
    
    return EXIT_SUCCESS;
}