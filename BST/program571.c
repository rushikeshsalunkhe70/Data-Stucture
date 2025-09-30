#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct node
{
    int data;
    struct node *lchild;
    struct node *rchild;
};

typedef struct node NODE;
typedef struct node * PNODE; 
typedef struct node ** PPNODE;

void Insert(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->lchild = NULL;
    newn->rchild = NULL;

    if(*first == NULL)  // BST is empty
    {
        *first = newn;
    }
    else                // BST contains atleast 1 node
    {
        temp = *first;

        while(1)
        {
            if(no == temp->data)
            {
                printf("Duplicate element : Unable to insert node\n");
                free(newn);
                break;
            }
            else if(no > temp->data)    // rchild
            {
                if(temp->rchild == NULL)
                {
                    temp->rchild = newn;
                    break;
                }
                temp = temp->rchild;
            }
            else if(no < temp->data)    // lchild
            {
                if(temp->lchild == NULL)
                {
                    temp->lchild = newn;
                    break;
                }
                temp = temp->lchild;
            }
        }
    }
}

void Inorder(PNODE first)
{
    if(first != NULL)
    {
        Inorder(first->lchild);
        printf("%d\t",first->data);
        Inorder(first->rchild);
    }
}

void Preorder(PNODE first)
{
    if(first != NULL)
    {
        printf("%d\t",first->data);
        Preorder(first->lchild);
        Preorder(first->rchild);
    }
}

void Postorder(PNODE first)
{
    if(first != NULL)
    {
        Postorder(first->lchild);
        Postorder(first->rchild);
        printf("%d\t",first->data);
    }
}

bool Search(PNODE first, int no)
{
    bool bFlag = false;
    int TimeComplexity = 0;

    while(first != NULL)
    {
        if(no == first->data)
        {
            bFlag = true;
            break;
        }
        else if(no > first->data)
        {   
            first = first->rchild;
        }
        else if(no < first->data)
        {
            first = first->lchild;
        }
        TimeComplexity++;
    }

    printf("Time complexity of search is : %d\n",TimeComplexity);

    return bFlag;
}

int Count(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        iCount++;
        Count(first->rchild);   // Importanat
        Count(first->lchild);
    }
    return iCount;
}

int CountLeafNodes(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        if(first->lchild == NULL && first->rchild ==NULL)
        {
            iCount++;
        }

        CountLeafNodes(first->rchild);   // Importanat
        CountLeafNodes(first->lchild);
    }
    return iCount;
}

int CountParentNodes(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        if(first->lchild != NULL || first->rchild != NULL)
        {
            iCount++;
        }

        CountParentNodes(first->rchild);   // Importanat
        CountParentNodes(first->lchild);
    }
    return iCount;
}

int main()
{
    PNODE head = NULL;

    int iRet = 0;
    bool bRet = false;

    Insert(&head,11);
    Insert(&head,9);
    Insert(&head,17);
    Insert(&head,25);
    Insert(&head,7);
    Insert(&head,35);
    Insert(&head,10);
    Insert(&head,15);
    Insert(&head,21);
    Insert(&head,26);
    Insert(&head,37);
    Insert(&head,89);
    Insert(&head,91);
    Insert(&head,65);
    Insert(&head,12);
    Insert(&head,20);
    Insert(&head,44);
    Insert(&head,66);
    Insert(&head,90);
    Insert(&head,88);
    
    bRet = Search(head,66);
    if(bRet == true)
    {
        printf("Element is present\n");
    }
    else
    {
        printf("There is no such element\n");
    }

    iRet = Count(head);
    printf("Number of nodes are : %d\n",iRet);
    
    iRet = CountLeafNodes(head);
    printf("Number of leaf nodes are : %d\n",iRet);

    iRet = CountParentNodes(head);
    printf("Number of parent nodes are : %d\n",iRet);

    return 0;
}


#include <iostream>
using namespace std;

class BST
{
private:
    struct Node
    {
        int data;
        Node* lchild;
        Node* rchild;

        Node(int val) : data(val), lchild(nullptr), rchild(nullptr) {}
    };

    Node* root;

    // Recursive helpers
    void Inorder(Node* first)
    {
        if (first != nullptr)
        {
            Inorder(first->lchild);
            cout << first->data << "\t";
            Inorder(first->rchild);
        }
    }

    void Preorder(Node* first)
    {
        if (first != nullptr)
        {
            cout << first->data << "\t";
            Preorder(first->lchild);
            Preorder(first->rchild);
        }
    }

    void Postorder(Node* first)
    {
        if (first != nullptr)
        {
            Postorder(first->lchild);
            Postorder(first->rchild);
            cout << first->data << "\t";
        }
    }

    int Count(Node* first)
    {
        if (first == nullptr)
            return 0;

        return 1 + Count(first->lchild) + Count(first->rchild);
    }

    int CountLeafNodes(Node* first)
    {
        if (first == nullptr)
            return 0;

        if (first->lchild == nullptr && first->rchild == nullptr)
            return 1;

        return CountLeafNodes(first->lchild) + CountLeafNodes(first->rchild);
    }

    int CountParentNodes(Node* first)
    {
        if (first == nullptr)
            return 0;

        if (first->lchild != nullptr || first->rchild != nullptr)
            return 1 + CountParentNodes(first->lchild) + CountParentNodes(first->rchild);

        return 0;
    }

public:
    BST() : root(nullptr) {}

    void Insert(int no)
    {
        Node* newn = new Node(no);

        if (root == nullptr) // tree empty
        {
            root = newn;
            return;
        }

        Node* temp = root;

        while (true)
        {
            if (no == temp->data)
            {
                cout << "Duplicate element : Unable to insert node\n";
                delete newn;
                break;
            }
            else if (no > temp->data) // right child
            {
                if (temp->rchild == nullptr)
                {
                    temp->rchild = newn;
                    break;
                }
                temp = temp->rchild;
            }
            else // left child
            {
                if (temp->lchild == nullptr)
                {
                    temp->lchild = newn;
                    break;
                }
                temp = temp->lchild;
            }
        }
    }

    bool Search(int no)
    {
        Node* temp = root;
        int TimeComplexity = 0;

        while (temp != nullptr)
        {
            if (no == temp->data)
            {
                cout << "Time complexity of search is : " << TimeComplexity << "\n";
                return true;
            }
            else if (no > temp->data)
            {
                temp = temp->rchild;
            }
            else
            {
                temp = temp->lchild;
            }
            TimeComplexity++;
        }

        cout << "Time complexity of search is : " << TimeComplexity << "\n";
        return false;
    }

    void DisplayInorder()
    {
        Inorder(root);
        cout << "\n";
    }

    void DisplayPreorder()
    {
        Preorder(root);
        cout << "\n";
    }

    void DisplayPostorder()
    {
        Postorder(root);
        cout << "\n";
    }

    int CountNodes()
    {
        return Count(root);
    }

    int CountLeaves()
    {
        return CountLeafNodes(root);
    }

    int CountParents()
    {
        return CountParentNodes(root);
    }
};

int main()
{
    BST bobj;

    bobj.Insert(11);
    bobj.Insert(9);
    bobj.Insert(17);
    bobj.Insert(25);
    bobj.Insert(7);
    bobj.Insert(35);
    bobj.Insert(10);
    bobj.Insert(15);
    bobj.Insert(21);
    bobj.Insert(26);
    bobj.Insert(37);
    bobj.Insert(89);
    bobj.Insert(91);
    bobj.Insert(65);
    bobj.Insert(12);
    bobj.Insert(20);
    bobj.Insert(44);
    bobj.Insert(66);
    bobj.Insert(90);
    bobj.Insert(88);

    cout << "Inorder Traversal: ";
    bobj.DisplayInorder();

    cout << "Preorder Traversal: ";
    bobj.DisplayPreorder();

    cout << "Postorder Traversal: ";
    bobj.DisplayPostorder();

    if (bobj.Search(66))
        cout << "Element is present\n";
    else
        cout << "There is no such element\n";

    cout << "Number of nodes are : " << bobj.CountNodes() << "\n";
    cout << "Number of leaf nodes are : " << bobj.CountLeaves() << "\n";
    cout << "Number of parent nodes are : " << bobj.CountParents() << "\n";

    return 0;
}
