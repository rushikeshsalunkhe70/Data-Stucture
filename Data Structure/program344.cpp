#include<iostream>
using namespace std;
struct node
{
int data;
struct node *next;
};
typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

class SinglyCLL
{
private:
    PNODE first;
    PNODE last;
    int icount;
public:
    SinglyCLL()
    {}
       
    void Inserfirst(int no)
    {}
    void Inserlast(int no)
    {}
    void Inseratpos(int no,int pos)
    {}
    void Deletefirst()
    {}
    void Deletelast()
    {}
    void Deleteatpos(int pos)
    {}
    void Display()
    {}
    int Count()
    {

        return icount;
    }

    

};

int main()
{
    SinglyCLL sobj;

    return 0;
}