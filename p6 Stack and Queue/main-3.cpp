//
//  main.cpp
//  p6
//
//  Created by Kevin Tran on 7/15/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>

using namespace std;

class Queue
{
    private:
        int size, left, right, number_items;
        int*queueArray;
    
    public:
        Queue(int newSize)
        {
            size=newSize;
            queueArray=new int[size];
            left=0;
            right=-1;
            number_items=0;
        }

        void insert_right(int value)
        {
            if (right==size-1)
                right=-1;
            right++;
            queueArray[right] = value;
            number_items++;
        }

        void insert_left(int value)
        {
            if (left==0)
                left=size;
            left--;
            queueArray[left]=value;
            number_items++;
        }

        int remove_left()
        {
            int temp=queueArray[left];
            if (left==size - 1)
                left=-1;
            left++;
            number_items--;
            return temp;
        }

        void remove_right()
        {
            if (right==0)
                right=size;
            right--;
            number_items--;
        }

        int peek_left()
        {
            return queueArray[left];
        }
        int peek_right()
        {
            return queueArray[right];
        }
        bool isEmpty()
        {
            return (number_items==0);
        }
        bool isFull()
        {
            return (number_items==size);
        }
        int qsize()
        {
            return number_items;
        }
};

int main()
{
    Queue aQueue(5);
    aQueue.insert_right(10);
    aQueue.insert_right(20);
    aQueue.insert_right(30);
    aQueue.insert_right(40);

    while (!aQueue.isEmpty())
    {
        cout<<aQueue.peek_right()<< " ";
        aQueue.remove_right();
    }

    aQueue.insert_right(10);
    cout<<endl<<aQueue.peek_right()<<" ";
    cout<<endl<<aQueue.peek_left()<<" ";
    aQueue.insert_left(20);
    cout<<endl<<aQueue.peek_left()<<" ";
    aQueue.insert_left(30);
    cout<<endl<<aQueue.peek_left()<<" ";
    aQueue.remove_left();
    cout<<endl<<aQueue.peek_left()<<" ";
    cout<<endl;
}

/*
40 30 20 10
10
10
20
30
20
Program ended with exit code: 0 
*/
