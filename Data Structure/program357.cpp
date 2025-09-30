#include<iostream>
using namespace std;

struct node
{
    struct data;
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
    
}
int main()
{
    DoublyCLL dobj;
    return 0;
}