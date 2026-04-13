//
//  main.cpp
//  p12
//
//  Created by Kevin Tran on 7/26/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>
#include <iomanip>
#include <stack>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

class DataItem
{
public:
    int data;
    DataItem(int newData)
    {
        data=newData;
    }
};

class HashTable
{
private:
    vector<DataItem*>hashArray;
    int arraySize;
    DataItem *pNonItem;

public:
    HashTable(int size)
    {
        arraySize=size;
        hashArray.resize(arraySize);
        for (int j=0;j<arraySize;j++)
            hashArray[j]=NULL;
        pNonItem=new DataItem(-1);
    }
    void displayTable()
    {
        cout<<"Table:";
        for (int j=0;j<arraySize;j++)
        {
            if (hashArray[j]!=NULL)
                cout<<hashArray[j]->data<<" ";
            else
                cout << "** ";
        }
        cout<<endl;
    }
    int hashFunc(int key)
    {
        return key%arraySize;
    }
    void insert(DataItem *pItem)
    {
        int key=pItem->data;
        int hashVal=hashFunc(key);
        while (hashArray[hashVal]!=NULL&&hashArray[hashVal]->data!=-1)
        {
            ++hashVal;
            hashVal%=arraySize;
        }
        hashArray[hashVal]=pItem;
    }
    DataItem *remove(int key)
    {
        int hashVal=hashFunc(key);
        while (hashArray[hashVal]!=NULL)
        {
            if (hashArray[hashVal]->data==key)
            {
                DataItem *pTemp=hashArray[hashVal];
                hashArray[hashVal]=pNonItem;
                return pTemp;
            }
            ++hashVal;
            hashVal%=arraySize;
        }
        return NULL;
    }
    DataItem *find(int key)
    {
        int hashVal=hashFunc(key);
        while (hashArray[hashVal]!=NULL)
        {
            if (hashArray[hashVal]->data==key)
                return hashArray[hashVal];
            ++hashVal;
            hashVal%=arraySize;
        }
        return NULL;
    }
};

int main()
{
    DataItem *pDataItem;
    int aKey,size,n,keysPerCell;
    time_t aTime;
    char choice='b';

    cout<<"Enter size of hash table: ";
    cin>>size;
    cout<<"Enter inital number of items: ";
    cin>>n;
    keysPerCell=10;

    HashTable theHashTable(size);
    srand(static_cast<unsigned>(time(&aTime)));
    for (int j=0;j<n;j++)
    {
        aKey=rand()%(keysPerCell*size);
        pDataItem=new DataItem(aKey);
        theHashTable.insert(pDataItem);
    }
    while (choice!='x')
    {
        cout<<"Enter first letter of "<<"show, insert, delete, or find: ";
        char choice;
        cin>>choice;
        switch(choice)
        {
        case 's':
            theHashTable.displayTable();
            break;
        case 'd':
            cout<<"Enter key value to delete: ";
            cin>>aKey;
            theHashTable.remove(aKey);
            break;
        case 'i':
            cout<<"Enter key value to insert: ";
            cin>>aKey;
            pDataItem=new DataItem(aKey);
            theHashTable.insert(pDataItem);
            break;
        case 'f':
            cout<<"Enter key value to find: ";
            cin>>aKey;
            pDataItem=theHashTable.find(aKey);
            if (pDataItem!=NULL)
                cout<<"Found "<<aKey<<endl;
            else
                cout<<"Could not find "<<aKey<<endl;
            break;
        default:
            cout<<"Invalid entry"<<endl;
        }
    }
}
/*
 Enter size of hash table: 12
 Enter inital number of items: 8
 Enter first letter of show, insert, delete, or find: s
 Table:48 109 9 99 ** ** ** 115 ** 69 57 119
 Enter first letter of show, insert, delete, or find: f
 Enter key value to find: 66
 Could not find 66
 Enter first letter of show, insert, delete, or find: f
 Enter key value to find: 110
 Could not find 110
 Enter first letter of show, insert, delete, or find: i
 Enter key value to insert: 1
 Enter first letter of show, insert, delete, or find: s
 Table:48 109 9 99 1 ** ** 115 ** 69 57 119
 Enter first letter of show, insert, delete, or find: 81
 Invalid entry
 Enter first letter of show, insert, delete, or find: Invalid entry
 Enter first letter of show, insert, delete, or find: d
 Enter key value to delete: 81
 Enter first letter of show, insert, delete, or find: s
 Table:48 109 9 99 1 ** ** 115 ** 69 57 119
 */
