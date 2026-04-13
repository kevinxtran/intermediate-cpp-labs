//
//  main.cpp
//  p11
//
//  Created by Kevin Tran on 7/26/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>
#include <iomanip>
#include <stack>
#include <vector>

using namespace std;

class node
{
public:
    int data;
    node *pLeftChild;
    node *pRightChild;
    node()
    {
        data=0;
        pLeftChild=NULL;
        pRightChild=NULL;
    }
    void displayNode()
    {
        cout<<"{"<<data<<"}";
    }
};

class Tree
{
private:
    node *pRoot;
public:
    Tree()
    {
        pRoot=NULL;
    }
    node *find(int key)
    {
        node *pCurrent=pRoot;
        while (pCurrent->data!=key)
        {
            if (key<pCurrent->data)
                pCurrent=pCurrent->pLeftChild;
            else
                pCurrent=pCurrent->pRightChild;
            if (pCurrent==NULL)
                return NULL;
        }
        return pCurrent;
    }
    void insert(int newData)
    {
        node *pNewNode=new node;
        pNewNode->data=newData;
        if (pRoot==NULL)
            pRoot=pNewNode;
        else
        {
            node* pCurrent=pRoot;
            node* pParent;
            while (true)
            {
                pParent=pCurrent;
                if(newData<pCurrent->data)
                {
                    pCurrent=pCurrent->pLeftChild;
                    if(pCurrent==NULL)
                    {
                        pParent->pLeftChild=pNewNode;
                        return;
                    }
                }
                else
                {
                    pCurrent=pCurrent->pRightChild;
                    if (pCurrent==NULL)
                    {
                        pParent->pRightChild=pNewNode;
                        return;
                    }
                }
            }
        }
    }
    void traverse(int traverseType)
    {
        if(traverseType==1)
            inOrder(pRoot);
        if(traverseType==2)
            postOrder(pRoot);
        if(traverseType==3)
            postOrder(pRoot);
    }
    void inOrder(node *pLocalRoot)
    {
        if (pLocalRoot!=NULL)
        {
            inOrder(pLocalRoot->pLeftChild);
            cout<<pLocalRoot->data<<" ";
            inOrder(pLocalRoot->pRightChild);
        }
    }
    void preOrder(node *pLocalRoot)
    {
        if(pLocalRoot!=NULL)
        {
            cout<<pLocalRoot->data<<" ";
            preOrder(pLocalRoot->pLeftChild);
            preOrder(pLocalRoot->pRightChild);
        }
    }
    void postOrder(node *pLocalRoot)
    {

        if(pLocalRoot!=NULL)
        {
            postOrder(pLocalRoot->pLeftChild);
            postOrder(pLocalRoot->pRightChild);
            cout<<pLocalRoot->data<<" ";
        }
    }
    void minimum()
    {
        node *pCurrent=NULL,*pLast=NULL;
        pCurrent=pRoot;
        if(pCurrent==NULL)
        {
            cout<<"pRoot is empty";
            return;
        }
        while(pCurrent!=NULL)
        {
            pLast=pCurrent;
            pCurrent=pCurrent->pLeftChild;
        }
        cout<<pLast->data<<endl;
    }
    void maximum()
    {
        node *pCurrent=NULL,*pLast=NULL;
        pCurrent=pRoot;
        if(pCurrent==NULL)
        {
            cout<<"pRoot is empty";
            return;
        }

        while(pCurrent!=NULL)
        {
            pLast=pCurrent;
            pCurrent=pCurrent->pRightChild;
        }
        cout<<pLast->data<<endl;
    }
    void displayTree()
    {
        stack <node*> globalStack;
        globalStack.push(pRoot);
        int nBlanks = 32;
        bool isRowEmpty = false;
        cout<<"-------------------------------------------------------------";
        cout<<endl;
        while (isRowEmpty == false)
        {
            stack<node*>localStack;
            isRowEmpty=true;
            for (int j=0;j<nBlanks;j++)
                cout<<" ";
            while (globalStack.empty()==false)
            {
                node *temp=globalStack.top();
                globalStack.pop();
                if(temp!=NULL)
                {
                    cout<<temp->data;
                    localStack.push(temp->pLeftChild);
                    localStack.push(temp->pRightChild);
                    if (temp->pLeftChild!=NULL || temp->pRightChild!=NULL)
                        isRowEmpty=false;
                }
                else
                {
                    cout<<"--";
                    localStack.push(NULL);
                    localStack.push(NULL);
                }
                for(int j=0;j<nBlanks*2-2;j++)
                    cout<<" ";
            }
            cout << endl;
            nBlanks/=2;
            while(localStack.empty()==false)
            {
                globalStack.push(localStack.top());
                localStack.pop();
            }
        }
        cout<<"-------------------------------------------------------------";
        cout<<endl;
    }
};

int main()
{
    Tree tree;
    tree.insert(6);
    tree.insert(1);
    tree.insert(3);
    tree.insert(9);
    tree.insert(8);

    node *found=tree.find(3);
    if (found!=NULL)
        cout<<"Found the node with key 3"<<endl;
    else
        cout<<"Could not find node with key 3"<<endl;

    cout<<"tree inOrder(): ";
    tree.traverse(1);
    cout<<endl;
    tree.displayTree();
    cout<<"smallest value: ";
    tree.minimum();
    cout<<"largest value: ";
    tree.maximum();
}

/*
 Found the node with key 3
 tree inOrder(): 1 3 6 8 9
 -------------------------------------------------------------
                                 6
                 1                              9
         --              3              8              --
 -------------------------------------------------------------
 smallest value: 1
 largest value: 9
 Program ended with exit code: 0
*/
