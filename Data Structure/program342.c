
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
int ichoice = 0;
int ivalue = 0;
int ipos = 0;
int iret = 0;

printf("------------------------------------------------------------\n");
printf("-------------------Doubly Liner LinkedList------------------\n");
printf("------------------------------------------------------------\n");
while(1)
{
printf("------------------------------------------------------------\n");
printf("------------------Please select Option----------------------\n");
printf("------------------------------------------------------------\n");

printf("1: Insert new node at first position\n");
printf("2: Insert new node at last position\n");
printf("3: Insert new node at given position\n");

printf("4: Delete the node from first position\n");
printf("5: Delete the node  from last position\n");
printf("6: Insert the node from given position\n");

printf("7: Display all element of linked list\n");
printf("8: count number of node of linked list\n");
printf("0: terminate the application\n");

printf("------------------------------------------------------------\n");
scanf("%d",&ichoice);
if(ichoice == 1 )
{
    printf("Enterthe data that you want to enter:\n");
    scanf("%d",&ivalue);

    Insertfirst(&head,ivalue);
}
else if(ichoice == 2)
{
    printf("Enter the data that you want to enter:\n");
    scanf("%d",&ivalue);

    Insertlast(&head,ivalue);
}
else if(ichoice == 3)
{
    printf("Enter the data that you want to enter:\n");
    scanf("%d",&ivalue);
    printf("Enter the position ehich you wnt to enter:\n");
    scanf("%d",&ipos);
    Insertatpos(&head,ivalue,ipos);
}
else if(ichoice == 4)
{
    printf("Deleting first element from linked list:\n");
    scanf("%d",&ivalue);
   
    Deletefirst(&head);
}
else if(ichoice == 5)
{
    printf("Deleting last element from linked list:\n");
    scanf("%d",&ivalue);
   
    Deletelast(&head);
}
else if(ichoice == 6)
{
    printf("Deleting  element from given position from linked list:\n");
    scanf("%d",&ivalue);
   printf("Enter the position from which you want to delete enter:\n");
    scanf("%d",&ipos);
    Deleteatpos(&head,ipos);
}
else if(ichoice == 7)
{
    printf("Element of linkedlist are:\n");
   
   Display(head);
}
else if(ichoice == 8)
{
    iret = Count(head);
    printf("Number of elemet in the linked list are:\n");

}
else if(ichoice == 0)
{
    printf("Thank you for using our application\n");
    break;
}
else
{
    printf("Inavalid input\n");
}


}
printf("------------------------------------------------------------\n");



return 0;
}