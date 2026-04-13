//
//  main.cpp
//  p8:Circular
//
//  Created by Kevin Tran on 7/22/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>
using namespace std;

class Link
{
    public:
        int data;
        Link *next;
        Link(int newData)
        {
            data=newData;next=NULL;
        }
        void show()
        {
            cout<<"{"<<data<<"}";
        }
};

class CircularList
{
    private:
        Link *current;
        int numLinks;
    public:
        CircularList()
        {
            current=NULL;
            numLinks=0;
        }
        bool empty()
        {
            return(numLinks==0);
        }
        bool search(int valueToFind)
        {
            if (!empty())
                for (int i=0;i<numLinks;i++)
                {
                    if (current->data==valueToFind)
                        return true;
                    current=current->next;
                }
            return false;
        }

        void displayList()
        {
            cout<<"the list ";
            if (!empty())
                for (int i=0;i<numLinks;i++)
                {
                    current->show();
                    current=current->next;
                }
            else
                cout << "is empty"<<endl;
        }

        void insertInitialLink(int newValue)
        {
            Link *newLink=new Link(newValue);
            current=newLink;
            current->next=newLink;
            numLinks++;
        }

        void insertAfterValueFound(int newValue, int valueToFind)
        {
            if (search(valueToFind))
            {
                Link *newLink=new Link(newValue);
                newLink->next=current->next;
                current->next=newLink;
                numLinks++;
            }
            else
                cout<<valueToFind<<" was not found. Nothing was inserted."<<endl;
        }

        bool deleteLink(int valueToFind)
        {
            if (!empty())
                for (int i=0;i<numLinks;i++)
                {
                    if (current->next->data==valueToFind)
                    {
                        Link *toDelete=current->next;
                        current->next=toDelete->next;
                        delete toDelete;
                        numLinks--;
                        return true;
                    }
                    current = current->next;
                }
            return false;
        }
};

int main()
{
    CircularList circle;
    cout<<boolalpha;
    cout<<"New Circular List created."<<endl;
    cout<<"Is the list empty()?: "<<circle.empty() << endl;
    cout<<"displayList(): ";
    circle.displayList();
    cout<<"test find(1): "<<circle.search(1)<<endl;
    cout<<"Inserting the initial link "<<endl;
    circle.insertInitialLink(1);
    cout<<"displayList(): ";
    circle.displayList();
    cout<<endl<<"test find(1): "<<circle.search(1);
    cout<<endl<<"inserting 2 after link {1}"<<endl;
    circle.insertAfterValueFound(2, 1);
    cout<<"displayList(): ";
    circle.displayList();
    cout<<endl<<"inserting 35 after link {1}"<<endl;
    circle.insertAfterValueFound(35, 1);
    cout<<"displayList(): ";
    circle.displayList();
    cout<<endl<<"inserting 4 after link {2}"<<endl;
    circle.insertAfterValueFound(4, 2);
    cout<<"displayList(): ";
    circle.displayList();
    cout<<endl<<"inserting 4 after link {7}, 7 doesn't exist "<<endl;
    circle.insertAfterValueFound(11, 7);
    cout<<"displayList(): ";
    circle.displayList();
    cout<<endl<<"Trying to delete link that does not exist"<<endl;
    cout<<"test deleteLink(7) : "<<circle.deleteLink(7)<<endl;
    cout<<"Trying to delete link 4"<<endl;
    cout<<"test deleteLink(4) : "<<circle.deleteLink(4)<<endl;
    cout<<"displayList(): ";
    circle.displayList();
    cout<<endl<<"Trying to delete link 2"<<endl;
    cout<<"test deleteLink(2) : "<<circle.deleteLink(2)<<endl;
    cout<<"displayList(): ";
    circle.displayList();
    cout<<endl<<"Trying to delete link 1"<<endl;
    cout<<"test deleteLink(1) : "<<circle.deleteLink(1)<<endl;
    cout<<"displayList(): ";
    circle.displayList();
    cout<<endl<<"Trying to delete link 35"<<endl;
    cout<<"test deleteLink(35) : "<<circle.deleteLink(35)<<endl;
    cout<<"displayList(): ";
    circle.displayList();
}
/*
New Circular List created.
Is the list empty()?: true
displayList(): the list is empty
test find(1): false
Inserting the initial link
displayList(): the list {1}
test find(1): true
inserting 2 after link {1}
displayList(): the list {1}{2}
inserting 35 after link {1}
displayList(): the list {1}{35}{2}
inserting 4 after link {2}
displayList(): the list {2}{4}{1}{35}
inserting 4 after link {7}, 7 doesn't exist
7 was not found. Nothing was inserted.
displayList(): the list {2}{4}{1}{35}
Trying to delete link that does not exist
test deleteLink(7) : false
Trying to delete link 4
test deleteLink(4) : true
displayList(): the list {2}{1}{35}
Trying to delete link 2
test deleteLink(2) : true
displayList(): the list {35}{1}
Trying to delete link 1
test deleteLink(1) : true
displayList(): the list {35}
Trying to delete link 35
test deleteLink(35) : true
displayList(): the list is empty
Program ended with exit code: 0
*/
