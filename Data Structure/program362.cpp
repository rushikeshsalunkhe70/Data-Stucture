#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
    struct node *prev;

};
typedef struct node NODE;
typedef struct node *PNODE;

class DoublyCLL
{
private :
PNODE first;
PNODE last;
int iCount;

public:

DoublyCLL();

void Display();
int count();

void InsertFirst(int);
void Insertlast(int);
void InsertAtPos(int,int);

void DeleteFirst();
void Deletelast();
void DeleteAtPos(int);



};
DoublyCLL :: DoublyCLL()
{
     cout<<"Inside Consrtutor\n";
    first = NULL;
    last = NULL;
    iCount = 0;
}

void DoublyCLL :: InsertFirst(int no)
{
    PNODE newn = NULL;
    newn = new(NODE);
    newn->data = no;
    newn->next= NULL;
    newn->prev= NULL;
    if(first == NULL && last == NULL)  // LL is empty
    {
        first = newn;
        last = newn;

    }
    else       //LL contain at lesast one node
    {
        newn->next  = first;
        first->prev = newn;
        first = newn;
    }
    last->next = first;
    first->prev = last;
    iCount++;

}
void DoublyCLL :: Insertlast(int no)
{
    PNODE newn = NULL;
    newn = new(NODE);
    newn->data = no;
    newn->next= NULL;
    newn->prev= NULL;
    if(first == NULL && last == NULL)  // LL is empty
    {
        first = newn;
        last = newn;

    }
    else       //LL contain at lesast one node
    {
        last->next = newn;
        first->next= last;
        last = newn;

    }
    last->next = first;
    first->prev = last;
    iCount++;

}
void DoublyCLL::Display()
{
    
    PNODE temp = NULL;

    cout<<"Element the LinkedList are:\n";

    temp = first;
    if(first == NULL && last == NULL)
    {
        cout<<"LL is empty";
        return;
    }
    do
    {
        cout<<"|"<<temp->data<<"|<=>";
        temp= temp->next;
        
    } while (temp != first);
    

}
int DoublyCLL::count()
{
    
   
    return iCount;

}
void DoublyCLL :: DeleteFirst()
{
    if(first== NULL && last == NULL)  //LL is empty
    {
        return;

    }
    else if(first == last) // one node
    {
        delete first;
        first = NULL;
        last = NULL;


    }
    else               // atleast one node
    {
        first = first->next;
        delete first->prev;
        last->next = first;
        first->prev = last;
    }
    iCount--;
}
void DoublyCLL :: Deletelast()
{
    if(first== NULL && last == NULL)  //LL is empty
    {
        return;

    }
    else if(first == last) // one node
    {
        delete last;
        first = NULL;
        last = NULL;


    }
    else               // atleast one node
    {

    }
    iCount--;
}
int main()
{
    DoublyCLL dobj;
    int iret = 0;
    dobj.Insertlast(51);
    dobj.Insertlast(21);
    dobj.Insertlast(11);
    
    dobj.Insertlast(111);
     dobj.Insertlast(121);
      dobj.Insertlast(151);
      dobj.Display();
      iret= dobj.count();
      cout<<"Number of element are:"<<iret<<"\n";

    dobj.DeleteFirst();
    dobj.Display();
      iret= dobj.count();
      cout<<"Number of element are:"<<iret<<"\n";
    return 0;
}