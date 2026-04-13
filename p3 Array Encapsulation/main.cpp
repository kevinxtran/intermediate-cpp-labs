//
//  main.cpp
//  p3
//
//  Created by Kevin Tran on 6/23/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>
using namespace std;

class EncapsulatedArray
{
private:
    int *array;
    int number_of_elements;
public:
    EncapsulatedArray(int size)
    {
        array=new int[size];
        number_of_elements=0;
    }
    void add(int number_to_add)
    {
        array[number_of_elements]=number_to_add;
        number_of_elements++;
    }
    void show()
    {
        int i;
            cout<<"array = {";
            for (i=0;i<number_of_elements-1; i++)
                cout<<array[i]<<",";
            cout<<array[i]<<"}"<<endl;
    }
    void deleteNumber(int number_to_delete)
    {
        int index_to_delete;
        for (index_to_delete=0; index_to_delete<number_of_elements-1;index_to_delete++)
        {
            if(array[index_to_delete]==number_to_delete)
            break;
        }
        if (index_to_delete==number_of_elements-1)
        {
            return;
        }
        for (int i=index_to_delete;i<number_of_elements-1;i++)
        {
            array[i]=array[i+1];
        }
        number_of_elements--;
    }
    void bubbleSort()
    {
        for(int i=0;i<number_of_elements-1;i++)
        {
            for(int x=0;x<number_of_elements-(i+1);x++)
            {
                if(array[x]>array[x+1])
                {
                    swap(x,x+1);
                }
            }
        }
    }
    void insertFirst(int number_to_insert)
    {
        for(int i=number_of_elements-1;i>=0;i--)
        {
            array[i+1]=array[i];
        }
        array[0]=number_to_insert;
        number_of_elements++;
    }
        void swap(int index1, int index2)
        {
            int temp=array[index1];
            array[index1]=array[index2];
            array[index2]=temp;
        }
};


int main()
{
    EncapsulatedArray anArray(5);
    anArray.add(7);
    anArray.show();
    anArray.add(234);
    anArray.show();
    anArray.add(2);
    anArray.show();
    anArray.insertFirst(67);
    anArray.show();
    anArray.bubbleSort();
    anArray.show();
}

/*
 Initial Program Test:
 array={9}
 array = {9,101,9}
 Program ended with exit code: 0
---------------------------------
 Final Program Test:
 array = {7}
 array = {7,234}
 array = {7,234,2}
 array = {67,7,234,2}
 array = {2,7,67,234}
 Program ended with exit code: 0
 */
