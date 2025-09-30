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

}
int Count(PNODE first)
{
    return 0;
}
void Insertfirst(PPNODE first,int no)
{

}
void Insertlast(PPNODE  first,int no)
{

}
void Insertatpos(PPNODE first,int no,int pos)
{

}
void Deletefirst(PPNODE first)
{

}
void Deletelast(PPNODE first)
{

}
void Deleteatpos(PPNODE first,int pos)
{

}

int main()
{
PNODE head = NULL;
    return 0;
}