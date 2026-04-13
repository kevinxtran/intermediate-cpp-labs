//
//  main.cpp
//  p6:CharStack
//
//  Created by Kevin Tran on 7/22/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>
#include <string>

using namespace std;

class CharStack
{
    private:
        char*stackArray;
        int size;
        int top;
    public :
    CharStack(int newSize)
        {
            size=newSize;
            stackArray=new char[size];
            top=-1;
        }
        void push(char newLetter)
        {
            stackArray[++top]=newLetter;
        }
        char pop()
        {
            return stackArray[top--];
        }
        char peek()
        {
            return stackArray[top];
        }
        bool isEmpty()
        {
            return (top==-1);
        }
        bool isFull()
        {
            return (top==size-1);
        }
};

int main()
{
    char a[] = {'H','e','l','l','o',' ','W','o','r','l','d','!' };
    CharStack reverse(12);
    for (int i = 0; i < 12; i++)
        reverse.push(a[i]);
    while (!reverse.isEmpty())
        cout<<reverse.pop();
        cout<<endl;
}
/*
 !dlroW olleH
 Program ended with exit code: 0
 */
