//
//  main.cpp
//  p7
//
//  Created by Kevin Tran on 7/20/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>

using namespace std;

class Link
{
    public:
        int iData;
        double dData;
        Link *pNext;
    
        Link(int id, double dd)
        {
            iData=id;
            dData=dd;
            pNext=NULL;
        }
        void displayLink()
        {
            cout<<"{"<<iData<<", ";
            cout<<dData<<"} ";
        }
};

class LinkList
{
    private:
        Link *pFirst; //we created a pointer regarding the first link on the list

    public:
        LinkList()
        {
            pFirst = NULL;
        }
        bool isEmpty()
        {
            return pFirst == NULL;
        }
        void insertFirst(int id, double dd)
        {
            Link *pNewLink=new Link(id,dd);
            pNewLink->pNext=pFirst;
            pFirst=pNewLink;
        }
        Link *getFirst()
        {
            return pFirst;
        }
        void removeFirst()
        {
            Link *pTemp=pFirst;
            pFirst=pFirst->pNext;
            delete pTemp;
        }
        void displayList()
        {
            cout<<"List (first-->last): ";
            Link *pCurrent=pFirst;
            while (pCurrent!=NULL)
            {
                pCurrent->displayLink();
                pCurrent = pCurrent->pNext;
            }
            cout << endl;
        }
        Link *find(int key)
        {
            Link *pCurrent=pFirst;
            while (pCurrent->iData!=key)
            {
                if (pCurrent->pNext==NULL)
                    return NULL;
                else
                    pCurrent=pCurrent->pNext;
            }
            return pCurrent;
        }

        bool remove(int key)
        {
            Link *pCurrent=pFirst;
            Link *pPrevious=pFirst;
            while (pCurrent->iData!=key)
            {
                if (pCurrent->pNext==NULL)
                    return false;
                else
                {
                    pPrevious=pCurrent;
                    pCurrent=pCurrent->pNext;
                }
            }
            if (pCurrent==pFirst)
                pFirst=pFirst->pNext;
            else
                pPrevious->pNext=pCurrent->pNext;
            delete pCurrent;
            return true;
        }

        int sumIdata()
        {
            int added=0;
            Link *pCurrent=pFirst;

            while (!(pCurrent==NULL))
            {
                added+=pCurrent->iData;
                pCurrent=pCurrent->pNext;
            }
            return added;
        }

        int min()
        {
            Link *pCurrent=pFirst;
            int lowest=pFirst->iData;
            while (!(pCurrent==NULL))
            {
                if (pCurrent->iData<lowest)
                    lowest=pCurrent->iData;
                pCurrent=pCurrent->pNext;
            }
            return lowest;
        }

        int numLinks()
        {
            Link *pCurrent=pFirst;
            int count=0;
            while (!(pCurrent==NULL))
            {
                count++;
                pCurrent=pCurrent->pNext;
            }
            return count;
        }
};

int main()
{
    LinkList theList;
    theList.insertFirst(11,1.99);
    theList.insertFirst(22,2.99);
    theList.insertFirst(33,3.99);
    theList.insertFirst(44,4.99);

    theList.displayList();

    while (!theList.isEmpty())
    {
        Link *pTemp=theList.getFirst();
        cout<<endl<< "Removing link with data";
        pTemp->displayLink();
        theList.removeFirst();
    }
    cout<<endl<<"Empty list :";
    theList.displayList();
    
    theList.insertFirst(11,1.99);
    theList.insertFirst(22,2.99);
    theList.insertFirst(33,3.99);
    theList.insertFirst(44,4.99);
    cout<<endl<<"Reinserting the links back"<<endl;
    theList.displayList();

    int findKey=33;
    Link* pFind=theList.find(findKey);
    if (pFind!=NULL)
        cout<<"Found link with key: "<<pFind->iData<<endl;
    else
        cout<<"Can't find link with key "<<findKey<<endl;
    if (theList.remove(findKey))
        cout<<"Deleted "<<findKey << " from the list."<<endl;
    else
        cout<<"Did not delete "<<findKey<<" from the list."<<endl;
    cout<<"Link list after deletion\n";
    theList.displayList();
    cout<<endl<<"The sum of all links is: "<<theList.sumIdata()<<endl;
    cout<<"The smallest link is: "<<theList.min()<<endl;
    cout<<"The number of links is: "<<theList.numLinks()<<endl;

}


 /*
  List (first-->last): {44, 4.99} {33, 3.99} {22, 2.99} {11, 1.99}

  Removing link with data{44, 4.99}
  Removing link with data{33, 3.99}
  Removing link with data{22, 2.99}
  Removing link with data{11, 1.99}
  Empty list :List (first-->last):

  Reinserting the links back
  List (first-->last): {44, 4.99} {33, 3.99} {22, 2.99} {11, 1.99}
  Found link with key: 33
  Deleted 33 from the list.
  Link list after deletion
  List (first-->last): {44, 4.99} {22, 2.99} {11, 1.99}

  The sum of all links is: 77
  The smallest link is: 11
  The number of links is: 3
  Program ended with exit code: 0
 */
