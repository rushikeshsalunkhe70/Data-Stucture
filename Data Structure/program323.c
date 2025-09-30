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
  PNODE temp = NULL;
   
 newn = (PNODE)malloc(sizeof(NODE));
 newn->data = No;
 newn->next = NULL;
 if(*first == NULL) // ll is empty
 {
    *first = newn;
 }
else     // ll contai at least one node
{
    temp = *first;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newn;
  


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
int Count(PNODE first )
{
   int iCount = 0;
     while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;

}
int main()
{
   PNODE head = NULL;

   Insertfirst(&head,101);
   Insertfirst(&head,51);
   Insertfirst(&head,21);
   Insertfirst(&head,11);
   
   Display(head);
    int iret = Count(head);
    printf("Number of element in the linked list are: %d",iret);
    InsertLast(&head,111);
     InsertLast(&head,121);
      InsertLast(&head,151);
      Display(head);
    
    printf("Number of element in the linked list are: %d",iret);




    return 0;
}