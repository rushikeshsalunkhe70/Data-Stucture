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
    void Inseratpos(int no,int pos)
    {
        PNODE temp = NULL;
        PNODE newn = NULL;
        int i = 0;
        if(pos < 1 || pos > icount + 1)
        {
            cout<<"invalid position"<<"\n";
            return;

        }
        if(pos == 1)
        {
            Inserfirst(no);
        }
        else if (pos == icount+1)
        {
            Inserlast(no);
        }
        else
        {
            newn = new NODE;
            newn->data = no;
            newn->next = NULL;
            temp = first;
            for(i = 1;i<=pos-1;i++)
            {
                temp = temp->next;
            }
            newn->next = temp->next;
            temp->next = newn;


        }
        icount--;
        
        
    }
     void Deleteatpos(int pos)
    {
        PNODE temp = NULL;
        PNODE target = NULL;
        int i =0;

        if(pos < 1 || pos > icount)
        {
            cout<<"invalid position"<<"\n";
            return;

        }
        if(pos == 1)
        {
            Deletefirst();
        }
        else if (pos == icount)
        {
            Deletelast();
        }
        else
        {
            temp = first;
            for(i=1;i<=pos-1;i++)
            {
                temp = temp ->next;
            }
            target = temp->next;
            target->next = temp->next;
            delete target;

            
        }
        icount--;
        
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
    sobj.Inseratpos(105,5);
    sobj.Display();
    iret = sobj.Count();
    cout<<"number of element are:"<<iret<<"\n"; 
    sobj.Deleteatpos(5);
    sobj.Display();
    iret = sobj.Count();
    cout<<"number of element are:"<<iret<<"\n";

return 0;
}