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
    {
        cout<<"Inside Constructot of singlyCLL\n";
        this->first = NULL;
        this->last = NULL;
        this->icount = 0;
        
    }
       
    void Inserfirst(int no)
    {
        PNODE newn = NULL;
        newn = new NODE;
        newn->data = no;
        newn->next = NULL;
        if(first == NULL && last == NULL)  //if(icount == 0)
        {
            first = newn;
            last = newn;
            last->next = first;
        }
        else
        {
            newn->next = first;
            first = newn;
            last->next = first;

        }
        icount++;

    }
    void Inserlast(int no)
    {
         PNODE newn = NULL;
        newn = new NODE;
        newn->data = no;
        newn->next = NULL;
        if(first == NULL && last == NULL)  //if(icount == 0)
        {
            first = newn;
            last = newn;
            last->next = first;
        }
        else
        {
            last->next = newn;
            last = newn;
            last->next = first;

        }
        icount++;
    }
    void Inseratpos(int no,int pos)
    {}
    void Deletefirst()
    {
        if(first == NULL && last == NULL)
        {
            return;
        }
        else if(first == last)
        {
            delete first;
            first = NULL;
            last = NULL;
        }
        else
        {
            first = first->next;
            delete  last->next;
            last = last->next;


        }
        icount--;
    }
    void Deletelast()
    {
        PNODE temp = NULL;
        if(first == NULL && last == NULL)
        {
            return;
        }
        else if(first == last)
        {
            delete first;
            first = NULL;
            last = NULL;
        }
        else
        {
            while(temp->next != last)
            {
                temp = temp->next;
            }
            delete last;
        last = temp;
        last = last->next;   
            

        }
        icount--;


    }
    void Deleteatpos(int pos)
    {}
    void Display()
    {
       if(first == NULL && last == NULL)
       {
        return;
       }
       PNODE temp = NULL;
       temp = first;
       do
       {
        cout<<temp->data<<"| ->";
        temp = temp->next;
       } while (temp != last->next);
       
        
    }
    int Count()
    {

        return icount;
    }

    

};

int main()
{
    SinglyCLL sobj;
    
    sobj.Inserfirst(51);
    sobj.Inserfirst(21);
    sobj.Inserfirst(11);

    sobj.Inserlast(101); 
    sobj.Inserlast(111); 
    sobj.Inserlast(121);
    int iret = 0;
    sobj.Display();
    iret = sobj.Count();
    cout<<"number of element are:"<<iret<<"\n";
    sobj.Deletefirst();
     sobj.Display();
    iret = sobj.Count();
    cout<<"number of element are:"<<iret<<"\n";  
    sobj.Deletelast();
     sobj.Display();
    iret = sobj.Count();
    cout<<"number of element are:"<<iret<<"\n";  

    


    return 0;
}