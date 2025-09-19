#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *lchild;
    struct node *rchild;
};

typedef struct node NODE;
typedef struct node *PNODE;

class BST
{
    private:
        PNODE head;
        int iCount;

        void InorderTraversal(PNODE temp)
        { 
            if(temp != NULL)
            {
                InorderTraversal(temp->lchild);
                cout<<" ["<<temp->data<<"] ->";
                InorderTraversal(temp->rchild);
            }
        }

        void PreorderTraversal(PNODE temp)
        { 
            if(temp != NULL)
            {
                cout<<" ["<<temp->data<<"] ->";
                PreorderTraversal(temp->lchild);
                PreorderTraversal(temp->rchild);
            }
        }

        void PostorderTraversal(PNODE temp)
        { 
            if(temp != NULL)
            {
                PostorderTraversal(temp->lchild);
                PostorderTraversal(temp->rchild);
                cout<<" ["<<temp->data<<"] ->";
            }
        }

        int CountLeaf(PNODE temp)
        {
            static int leafcount = 0;

            if(temp != NULL)
            {
                if(temp->lchild == NULL && temp->rchild == NULL)
                {
                    leafcount++;
                }
                CountLeaf(temp->lchild);
                CountLeaf(temp->rchild);
            }

            return leafcount;
        }

        int CountParent(PNODE temp)
        {
            static int Parentcount = 0;

            if(temp != NULL)
            {
                if(temp->lchild != NULL || temp->rchild != NULL)
                {
                    Parentcount++;
                }
                CountParent(temp->lchild);
                CountParent(temp->rchild);
            }

            return Parentcount;
        }
    
    public:
        BST()
        {
            head = NULL;
            iCount = 0;
        }

        void Insert(int no)
        {
            PNODE newn = new NODE;
            newn->data = no;
            newn->lchild = NULL;
            newn->rchild = NULL;

            if(head == NULL)
            {
                head = newn;
            }
            else
            {
                PNODE temp = head;

                while(1)
                {
                    if(temp->data == no)
                    {
                        cout<<"Duplicate element : unable to insert node \n";
                        delete newn;
                        break;
                    }
                    else if(no > temp->data)
                    {
                        if(temp->rchild == NULL)
                        {
                            temp->rchild = newn;
                            break;
                        }
                        temp = temp->rchild;
                    }
                    else if(no < temp->data)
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
            iCount++;
        }

        void Inorder()
        {
            InorderTraversal(head);
        }

        void Preorder()
        {
            PreorderTraversal(head);
        }

        void Postorder()
        {
            PostorderTraversal(head);
        }

        bool Search(int no)
        {
            PNODE temp = head;
            bool bFlag = false;

            while(temp != NULL)
            {
                if(temp->data == no)
                {
                    bFlag = true;
                    break;
                }
                else if(no > temp->data)
                {
                    temp = temp->rchild;
                }
                else if(no < temp->data)
                {
                    temp = temp->lchild;
                }
            }

            return bFlag;
        }

        int Count()
        {
            return iCount;
        }

        int CountLeafNodes()
        {
            int cnt = 0;

            cnt = CountLeaf(head);

            return cnt;
        }

        int CountParentNodes()
        {
            int cnt = 0;

            cnt = CountParent(head);

            return cnt;
        }
       
};

int main()
{
    BST bobj;
    bobj.Insert(15);
    bobj.Insert(10);
    bobj.Insert(20);

    cout<<"Inorder traversal : \n";
    bobj.Inorder();

    cout<<"\nPreorder traversal : \n";
    bobj.Preorder();

    cout<<"\nPostorder traversal : \n";
    bobj.Postorder();

    bool bRet = bobj.Search(11);
    if(bRet == true)
    {
        cout<<"\nelement is present in the tree\n";
    }
    else
    {
        cout<<"\nElement is not present in the tree \n";
    }

    int iRet = 0;

    iRet = bobj.CountLeafNodes();
    cout<<"Number of leaf nodes : "<<iRet<<"\n";

    iRet = bobj.CountParentNodes();
    cout<<"Number of parent nodes : "<<iRet<<"\n";

}