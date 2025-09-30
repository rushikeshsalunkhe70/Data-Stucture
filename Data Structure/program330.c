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
void InsetAtPos(PPNODE first,int no,int pos)
{
    int iCount = 0,i = 0;
    PNODE newn = NULL;
    PNODE temp = NULL;
   
    iCount = Count(*first);
    if((pos < 1) || (pos > iCount+1))
    {
        printf("inavalid position\n");
        return;
    }

    if(pos == 1)
    {
        Insertfirst(first,no);
    }
    else if(pos == iCount + 1)
    {
        Insertlast(first,no);
    }
    else
    {
        temp = *first;
        for(i =1 ;i<=pos-2;i++)
        {
            temp = temp->next;
        }
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data= no;
        newn->next = NULL;
        newn->next = temp->next;
        temp->next = newn;

    }
}
void DeleteAtPos(PPNODE first,int pos)
{
    int iCount = 0,i = 0;
    PNODE temp = NULL;
    PNODE target = NULL;
   
    iCount = Count(*first);
    if((pos < 1) || (pos > iCount))
    {
        printf("inavalid position\n");
        return;
    }

    if(pos == 1)
    {
        Deletefirst(first);
    }
    else if(pos == iCount)
    {
        Deletelast(first);
    }
    else
    {
        temp = *first;
        for(i =1 ;i<=pos-2;i++)
        {
            temp = temp->next;
        }
        target= temp->next;
        temp->next = target->next;  // temp->next = temp->next->next;
        free(target);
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
    Insertlast(&head,151);
   
    Display(head);
     iret = Count(head);
    printf("Number of elemnt are:%d\n",iret);

   InsetAtPos(&head,105,5);
      Display(head);
     iret = Count(head);
    printf("Number of elemnt are:%d\n",iret);

    DeleteAtPos(&head,5);
 Display(head);
     iret = Count(head);
    printf("Number of elemnt are:%d\n",iret);

    return 0;
}