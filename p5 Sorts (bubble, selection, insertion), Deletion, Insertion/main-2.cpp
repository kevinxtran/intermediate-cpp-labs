//
//  main.cpp
//  p5
//
//  Created by Kevin Tran on 7/11/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>

using namespace std;

class EncapsulatedArray
{
private:
    int*array;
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
        {
            cout<<array[i]<<",";
        }
        cout<<array[i]<<"}"<<endl;
    }
    
    void swap(int index1, int index2)
    {
        int temp=array[index1];
        array[index1]=array[index2];
        array[index2]=temp;
    }

    void bubbleSort()
    {
        for(int i=0;i<number_of_elements-1;i++)
            for(int j=0;j<number_of_elements-(i+1);j++)
                if(array[j]>array[j+1])
                    swap(j,j+1);
    }
    
    void selectionSort()
    {
        int min_index;
        for(int current_index=0;current_index<number_of_elements-1;current_index++)
        {
            min_index=current_index;
            for(int i=current_index+1;i<number_of_elements;i++)
            {
                if(array[i]<array[min_index])
                {
                    min_index=i;
                }
            }
            swap(current_index,min_index);
        }
    }

    void insertionSort()
    {
        int in, out, temp;
        for(out=1;out<number_of_elements;out++)
        {
            in=out;
            temp=array[in];
            while(in>0&&array[in-1]>temp)
            {
                array[in]=array[in-1];
                in--;
            }
            array[in]=temp;
        }
    }

    void deleteIndex(int index_to_delete)
    {
        for(int i=index_to_delete; i<number_of_elements-1;i++)
            array[i]=array[i+1];
        number_of_elements--;
    }
    
    void noDuplicates()
    {
        for (int i=0;i<number_of_elements-1;i++)
            if(array[i]==array[i+1])
            {
                deleteIndex(i+1);
                i--;
            }
    }

    void insert_in_order(int number_to_insert)
    {
        int index_to_insert;
        for(index_to_insert=0;index_to_insert<number_of_elements;index_to_insert++)
            if(array[index_to_insert]>number_to_insert)
                break;
        for(int i=number_of_elements-1;i>=index_to_insert;i--)
            array[i+1]=array[i];
        array[index_to_insert]=number_to_insert;
        number_of_elements++;
    }
};
 
int main()
{
    EncapsulatedArray anArray(7);
    anArray.add(26);
    anArray.add(43);
    anArray.show();
    anArray.add(7);
    anArray.show();
    anArray.add(746);
    anArray.show();
    anArray.bubbleSort();
    anArray.show();
    anArray.add(74);
    anArray.show();
    anArray.selectionSort();
    anArray.show();
    anArray.add(13);
    anArray.show();
    anArray.insertionSort();
    anArray.show();
    anArray.deleteIndex(3);
    anArray.show();
    anArray.deleteIndex(2);
    anArray.show();
    anArray.deleteIndex(0);
    anArray.show();
    anArray.insert_in_order(34);
    anArray.insert_in_order(34);
    anArray.show();
    anArray.noDuplicates();
    anArray.show();
}

/*
 array = {26,43}
 array = {26,43,7}
 array = {26,43,7,746}
 array = {7,26,43,746}
 array = {7,26,43,746,74}
 array = {7,26,43,74,746}
 array = {7,26,43,74,746,13}
 array = {7,13,26,43,74,746}
 array = {7,13,26,74,746}
 array = {7,13,74,746}
 array = {13,74,746}
 array = {13,34,34,74,746}
 array = {13,34,74,746}
 Program ended with exit code: 0
 */
