//
//  main.cpp
//  p9
//
//  Created by Kevin Tran on 7/26/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>
using namespace std;

class Link
{
    public:
        int data;
        Link *prev,*next;
        Link(int newData)
        {
            prev=NULL;
            next=NULL;
            data=newData;
        }
};
class DoubleEndedList
{
    private:
        Link *first,*last;
    public:
        DoubleEndedList()
        {
            first=NULL;
            last=NULL;
        }
        bool empty()
        {
            return (first==NULL&&last==NULL);
        }
        void initialLink(int newValue)
        {
            Link *newLink=new Link(newValue);
            first=newLink;
            last=newLink;
        }
        void displayFrontToEnd()
        {
            cout<<"list : { ";
            if (!empty())
                for (Link *current=first;current!=NULL; current=current->next)
                    cout<<current->data<<" ";
            else
                cout<<"EMPTY ";
            cout<<"}"<<endl;
        }
        void displayEndToFront()
        {
            cout<<"list: { ";
            if (!empty())
                for (Link *current=last;current!=NULL;current=current->prev)
                    cout<<current->data<<" ";
            else
                cout<<"EMPTY ";
            cout<<"}"<<endl;
        }
        void insertLeft(int newValue)
        {
            if (empty())
                initialLink(newValue);
            else
            {
                Link *newLink=new Link(newValue);
                newLink->next=first;
                first->prev=newLink;
                first=first->prev;
            }
        }
        void insertRight(int newValue)
        {
            if (empty())
                initialLink(newValue);
            else
            {
                Link* newLink=new Link(newValue);
                newLink->prev=last;
                last->next=newLink;
                last=last->next;
            }
        }
        void insert(int newValue)
        {
            if(empty())
                initialLink(newValue);
            else if(first->data>newValue)
                insertLeft(newValue);
            else if(last->data<newValue)
                insertRight(newValue);
            else
            {
                Link* newLink=new Link(newValue);
                for (Link *current=first;current!=NULL;current=current->next)
                    if(current->next->data>newValue)
                    {
                        newLink->next=current->next;
                        newLink->prev=current;
                        current->next->prev=newLink;
                        current->next=newLink;
                        break;
                    }
            }
        }
        void removeFront()
        {
            if(!empty())
            {
                Link *toDelete=first;
                if(first==last)
                {
                    first=NULL;
                    last=NULL;
                }
                else
                {
                    first->next->prev=NULL;
                    first=first->next;
                }
                delete toDelete;
            }
            else
                cout<<"Nothing to delete."<<endl;
        }
        void removeEnd()
        {
            if (!empty())
            {
                Link *toDelete=last;
                if (first==last)
                {
                    first=NULL;
                    last=NULL;
                }
                else
                {
                    last->prev->next=NULL;
                    last=last->prev;
                }
                delete toDelete;
            }
            else
                cout<<"Nothing to delete."<<endl;
        }
        bool removeValue(int value)
        {
            if (empty())
                return false;
            if (first->data==value)
            {
                removeFront();
                return true;
            }
            else if (last->data==value)
            {
                removeEnd();
                return true;
            }
            else
            {
                for (Link *current=first;current!=NULL; current=current->next)
                    if (current->data==value)
                    {
                        current->next->prev=current->prev;
                        current->prev->next=current->next;
                        delete current;
                        return true;
                    }
            }
            return false;
        }
};

int main()
{
    DoubleEndedList *dblendl=new DoubleEndedList();
    cout<<boolalpha;
    cout<<"Is the queue empty() (true or false) ? "<<dblendl->empty()<<endl;
    cout<<"displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"Inserting the initial link";
    dblendl->initialLink(30);
    cout<<"Is the queue empty() (true or false) ? "<<dblendl->empty()<<endl;
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"Trying to insertLeft(20), insertLeft(10)"<<endl;
    dblendl->insertLeft(20);
    dblendl->insertLeft(10);
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"Trying to insertRight(40), insertRight(50)"<<endl;
    dblendl->insertRight(40);
    dblendl->insertRight(50);
    cout<<" displayEndToFront() : ";
    dblendl->displayEndToFront();
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"insert(25), insert(35)";
    dblendl->insert(25);
    dblendl->insert(35);
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"insert(5), insert(55)";
    dblendl->insert(5);
    dblendl->insert(55);
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<" displayEndToFront() : ";
    dblendl->displayEndToFront();
    cout<<"removeFront(),removeFront(),removeFront()"<<endl;
    dblendl->removeFront();
    dblendl->removeFront();
    dblendl->removeFront();
    dblendl->removeFront();
    dblendl->removeFront();
    dblendl->removeFront();
    dblendl->removeFront();
    dblendl->removeFront();
    dblendl->removeFront();
    dblendl->removeFront();
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<" displayEndToFront() : ";
    dblendl->displayEndToFront();
    cout<<"insert(1), insert(2), insert(3), insert(4)"<<endl;
    dblendl->insert(1);
    dblendl->insert(2);
    dblendl->insert(3);
    dblendl->insert(4);
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    dblendl->removeEnd();
    dblendl->removeEnd();
    dblendl->removeEnd();
    dblendl->removeEnd();
    dblendl->removeEnd();
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"insert(1), insert(2), insert(3), insert(4)"<<endl;
    dblendl->insert(1);
    dblendl->insert(2);
    dblendl->insert(3);
    dblendl->insert(4);
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"removeValue(2) : "<<dblendl->removeValue(2)<<endl;
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"removeValue(2) : "<<dblendl->removeValue(2)<<endl;
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"removeValue(3) : "<<dblendl->removeValue(3)<<endl;
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"removeValue(4) : "<<dblendl->removeValue(4)<<endl;
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"removeValue(1) : "<<dblendl->removeValue(1)<<endl;
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<"removeValue(1) : "<<dblendl->removeValue(1)<<endl;
    cout<<" displayFrontToEnd() : ";
    dblendl->displayFrontToEnd();
    cout<<endl;
    return 0;
}

/*
 Is the queue empty() (true or false) ? true
 displayFrontToEnd() : list : { EMPTY }
 Inserting the initial linkIs the queue empty() (true or false) ? false
 displayFrontToEnd() : list : { 30 }
 Trying to insertLeft(20), insertLeft(10)
 displayFrontToEnd() : list : { 10 20 30 }
 Trying to insertRight(40), insertRight(50)
 displayEndToFront() : list: { 50 40 30 20 10 }
 displayFrontToEnd() : list : { 10 20 30 40 50 }
 insert(25), insert(35)displayFrontToEnd() : list : { 10 20 25 30 35 40 50 }
 insert(5), insert(55)displayFrontToEnd() : list : { 5 10 20 25 30 35 40 50 55 }
 displayEndToFront() : list: { 55 50 40 35 30 25 20 10 5 }
 removeFront(),removeFront(),removeFront()
 Nothing to delete.
 displayFrontToEnd() : list : { EMPTY }
 displayEndToFront() : list: { EMPTY }
 insert(1), insert(2), insert(3), insert(4)
 displayFrontToEnd() : list : { 1 2 3 4 }
 Nothing to delete.
 displayFrontToEnd() : list : { EMPTY }
 insert(1), insert(2), insert(3), insert(4)
 displayFrontToEnd() : list : { 1 2 3 4 }
 removeValue(2) : true
 displayFrontToEnd() : list : { 1 3 4 }
 removeValue(2) : false
 displayFrontToEnd() : list : { 1 3 4 }
 removeValue(3) : true
 displayFrontToEnd() : list : { 1 4 }
 removeValue(4) : true
 displayFrontToEnd() : list : { 1 }
 removeValue(1) : true
 displayFrontToEnd() : list : { EMPTY }
 removeValue(1) : false
 displayFrontToEnd() : list : { EMPTY }

 Program ended with exit code: 0
 */
