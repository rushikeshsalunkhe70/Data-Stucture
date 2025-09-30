
#include<stdio.h>
#include<stdlib.h>
struct node
{

    int data;
    struct node *next;
    struct node *prev;        //$
};
typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;
void Display(PNODE first)
{
    printf("NULL <=>");
    while(first != NULL)
    {
        printf("| %d | <=>",first->data);
        first = first->next;
    }
    printf("NULL\n");

}
int Count(PNODE first)
{
    int iCnt = 0;
    while (first != NULL)
    {
       iCnt++;
       first = first->next;

    }
    return iCnt;
    
    return 0;
}
void Insertfirst(PPNODE first,int no)
{
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;       //$
    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        (*first)->prev = newn; //$
         *first = newn;

    }

}
void Insertlast(PPNODE  first,int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;       //$
    if(*first == NULL)
    {
        *first = newn;
    }
    else
    { temp = *first;
        while (temp->next != NULL)
    {
        temp = temp->next;
    }
    newn->prev = temp;   //$
    temp->next = newn;
    
    }

}

void Deletefirst(PPNODE first)
{ 
   
    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else  
    { 
        *first = (*first)->next;
        free((*first)->prev);          //$
        (*first)->prev = NULL;         //$

    }

}
void Deletelast(PPNODE first)
{
    
    PNODE temp = NULL;
    if(*first == NULL)
    {
        return;
    }
    else if((*first)->next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    { 
        temp = *first;
        while(temp->next != NULL) // change
        {
            temp = temp->next;
           
        }
        temp->prev->next =NULL; //$
        free(temp);

        
    }

}

void Deleteatpos(PPNODE first,int pos)
{
    int iCount =0;
    int icnt = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    iCount = Count(*first);
    if((pos <1) || (pos > iCount))
    {
        printf("Invalid positoin \n");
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
        for(icnt = 1;icnt < pos-1;icnt++)
        {
            temp = temp->next;
        }
        target = temp->next;
        temp->next = target->next;
        target->next->prev =temp ;  //$
        free(target);


    }

}
void Insertatpos(PPNODE first,int no,int pos)
{
    int iCount =0;
    int icnt = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;
    iCount = Count(*first);
    if((pos <1) || (pos > iCount + 1))
    {
        printf("Invalid positoin \n");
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
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;
        temp = *first;
        for(icnt =1;icnt < pos-1;icnt++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        newn->next->prev = newn;   //$
        temp->next = newn;
        newn->prev = temp;  //$
}
}

int main()
{
PNODE head = NULL;
int iret =0;
Insertfirst(&head,51);
Insertfirst(&head,21);
Insertfirst(&head,11);


Insertlast(&head,101);
Insertlast(&head,111);
Insertlast(&head,121);

Display(head);
iret = Count(head);
printf("Number of element are:%d\n",iret);

Insertatpos(&head,105,5);
Display(head);
iret = Count(head);
printf("Number of element are:%d\n",iret);

Deleteatpos(&head,4);
Display(head);
iret = Count(head);
printf("Number of element are:%d\n",iret);
    
   


return 0;
}