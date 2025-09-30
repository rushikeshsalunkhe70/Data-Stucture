#include<stdio.h>
#include<stdlib.h>
struct node
{
int data;
struct node *next;
};
typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void Insertfirst(PPNODE first,PPNODE last,int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data=no;
    newn->next = NULL;
    if((*first) == NULL && (*last) == NULL)
    {
        *first = newn;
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
void Insertlast(PPNODE first,PPNODE last,int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data=no;
    newn->next = NULL;
    if((*first) == NULL && (*last) == NULL)
    {
        *first = newn;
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
void Insertatpos(PPNODE first,PPNODE last,int no,int pos)
{}
void Deletefirst(PPNODE first, PPNODE last)
{}
void Deletelast(PPNODE first, PPNODE last)
{}
void Deleteatpos(PPNODE first, PPNODE last,int pos)
{}
void Display(PNODE first,PNODE last)
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    do
    {
        printf("|%d|->",first->data);
        first = first->next;


    } while (first != last->next);
    printf("\n");
    
}
int Count(PNODE first,PNODE last)
{
    return 0;
}

int main()
{
PNODE head = NULL;
PNODE tail = NULL;

Insertfirst(&head,&tail,51);
Insertfirst(&head,&tail,21);
Insertfirst(&head,&tail,11);


Display(head,tail);
Insertlast(&head,&tail,101);
Insertlast(&head,&tail,111);
Insertlast(&head,&tail,121);
Display(head,tail);


    return 0;
}