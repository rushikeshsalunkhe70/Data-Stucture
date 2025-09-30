#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
int data;
struct node *next;

}NODE,*PNODE,**PPNODE;

void Insertfirst(PPNODE first,int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    
        newn->next = *first;
        *first = newn;

    

    
}

void Insertlast(PPNODE first,int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    if(*first == NULL)
    {
        *first = newn;

    }
    else
    {
        temp = *first;
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;


    }
    
}
void Display(PNODE first)
{
    while (first != NULL)
    {
        printf("| %d |->",first->data);
        first  = first->next;
    }
    printf("NULL\n");
    

}
int Count(PNODE first)
{
    int iCount = 0;
     while (first != NULL)
    {
        iCount++;
        first  = first->next;
    }
    return iCount;

    return 0;
}
void Deletefirst(PPNODE first)
{
    PNODE temp = NULL;
    if(*first == NULL)  // empty LL
    {
        return;
    }
    else if ((*first)->next == NULL)  // Single node
    {
        free(*first);
        *first = NULL;
        
    }
    else     // more than one node
    {
        temp = *first;
        *first = (*first)->next;
        free(temp);

    }
    
}
void Deletelast(PPNODE first)
{
     PNODE temp = NULL;
    if(*first == NULL)  // empty LL
    {
        return;
    }
    else if ((*first)->next == NULL)  // Single node
    {
        free(*first);
        *first = NULL;
        
    }
    else     // more than one node
    {
        temp = *first;
        while (temp->next->next != NULL)
        {
            temp = temp->next;

        }
        free(temp->next);
        temp->next = NULL;
        

    }
}

int main()
{
    PNODE head = NULL;
    int iret = 0;
    Insertfirst(&head,51);
    Insertfirst(&head,21);
    Insertfirst(&head,11);
   
    Display(head);
     iret = Count(head);
    printf("Number of elemnt are:%d\n",iret);

    Insertlast(&head,101);
    Insertlast(&head,111);
    Insertlast(&head,121);
   
    Display(head);
     iret = Count(head);
    printf("Number of elemnt are:%d\n",iret);

    Deletefirst(&head);
     Display(head);
     iret = Count(head);
    printf("Number of elemnt are:%d\n",iret);

    Deletelast(&head);
     Display(head);
     iret = Count(head);
    printf("Number of elemnt are:%d\n",iret);

    return 0;
}