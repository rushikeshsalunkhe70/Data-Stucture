#include<stdio.h>
#include<stdlib.h>
struct node
{
 int data;
 struct  node *next;
 
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;
void Insertfirst(PPNODE first,int No)
{
 PNODE newn  = NULL;
 newn = (PNODE)malloc(sizeof(NODE));
 newn->data = No;
 newn->next = NULL;
 if(*first == NULL) // ll is empty
 {
    *first = newn;
 }
else     // ll contai at least one node
{
     newn->next = *first;
    *first = newn;
}


}

void InsertLast(PPNODE first,int No)
{
 PNODE newn  = NULL;
 newn = (PNODE)malloc(sizeof(NODE));
 newn->data = No;
 newn->next = NULL;
 if(*first == NULL) // ll is empty
 {
    *first = newn;
 }
else     // ll contai at least one node
{
   


}


}
void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d | ->",first->data);
        first = first->next;
    }
    printf("NULL\n");
}

int main()
{
   PNODE head = NULL;
    Insertfirst(&head,111);
   Insertfirst(&head,101);
   Insertfirst(&head,51);
   Insertfirst(&head,21);
   Insertfirst(&head,11);
   
   Display(head);
    



    return 0;
}