//Singly circular LinkedList
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void Insertfirst(PPNODE first, PPNODE last, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;

    if((*first) == NULL && (*last) == NULL)
    {
        *first  = newn;
        *last = newn;
        (*last)->next = *first;
    }
    else 
    {
        newn->next = *first;
        *first = newn;
        (*last)->next = *first;
    }
}

void Insertlast(PPNODE first, PPNODE last, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;

    if((*first) == NULL && (*last) == NULL)
    {
        *first  = newn;
        *last = newn;
        (*last)->next = *first;
    }
    else 
    {
        (*last)->next = newn;
        *last = newn;
        (*last)->next = *first;
    }
}

int Count(PNODE first, PNODE last)
{
    int iCount = 0;
    if(first == NULL && last == NULL)
    {
        return iCount;
    }

    do
    {
        iCount++;
        first = first->next;
    } while(first != last->next);

    return iCount;
}

void Insertatpos(PPNODE first, PPNODE last, int no, int pos)
{
    int icount = Count(*first, *last);

    if(pos < 1 || pos > icount + 1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        Insertfirst(first, last, no);
    }
    else if(pos == icount + 1)
    {
        Insertlast(first, last, no);
    }
    else
    {
        PNODE temp = *first;
        PNODE newn = (PNODE)malloc(sizeof(NODE));
        newn->data = no;
        newn->next = NULL;

        for(int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
    }
}

void Deletefirst(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;
    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = *last = NULL;
    }
    else
    {
        temp = *first;
        *first = (*first)->next;
        (*last)->next = *first;
        free(temp);
    }
}

void Deletelast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;
    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = *last = NULL;
    }
    else
    {
         temp = *first;
        while(temp->next != *last)
        {
            temp = temp->next;
        }

        free(*last);
        *last = temp;
        (*last)->next = *first;
    }
}

void Deleteatpos(PPNODE first, PPNODE last, int pos)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    int icount = Count(*first, *last);

    if(pos < 1 || pos > icount)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        Deletefirst(first, last);
    }
    else if(pos == icount)
    {
        Deletelast(first, last);
    }
    else
    {
         temp = *first;
        target = NULL;

        for(int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;
        temp->next = target->next;
        free(target);
    }
}

void Display(PNODE first, PNODE last)
{
    if(first == NULL && last == NULL)
    {
        return;
    }

    do
    {
        printf("|%d|->", first->data);
        first = first->next;
    } while(first != last->next);

    printf("\n");
}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iret = 0;

    Insertfirst(&head, &tail, 51);
    Insertfirst(&head, &tail, 21);
    Insertfirst(&head, &tail, 11);
    Display(head, tail);

    Insertlast(&head, &tail, 101);
    Insertlast(&head, &tail, 111);
    Insertlast(&head, &tail, 121);
    Display(head, tail);

    iret = Count(head, tail);
    printf("Number of elements are: %d\n", iret);

    Insertatpos(&head, &tail, 55, 4);
    Display(head, tail);
   

     iret = Count(head, tail);
    printf("Number of elements are: %d\n", iret);


    Deletefirst(&head, &tail);
    Display(head, tail);
    
     iret = Count(head, tail);
    printf("Number of elements are: %d\n", iret);


    Deletelast(&head, &tail);
    Display(head, tail);
    iret = Count(head, tail);
    printf("Number of elements are: %d\n", iret);

    Deleteatpos(&head, &tail, 3);
    Display(head, tail);
     iret = Count(head, tail);
    printf("Number of elements are: %d\n", iret);

    iret = Count(head, tail);
    printf("Total number of element are: %d\n", iret);

    return 0;
}
