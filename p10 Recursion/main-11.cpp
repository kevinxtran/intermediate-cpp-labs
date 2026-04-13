//
//  main.cpp
//  p10
//
//  Created by Kevin Tran on 7/26/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>
#include <iomanip>
using namespace std;

class Recursion
{
public:
    int triangleIterative(int num)
    {
        int total=0;
        while (num>0)
        {
            total=total+num;
            num--;
        }
        return total;
    }
    int triangleRecursive(int num)
    {
        if (num==1)
            return 1;
        else
            return(num+triangleRecursive(num-1));
    }
    int factorialIterative(int num)
    {
        int total=1;
        while(num>0)
        {
            total=total*num;
            num--;
        }
        return total;
    }
    int factorialRecursive(int num)
    {
        if (num==0)
            return 1;
        else
            return num *factorialRecursive(num-1);
    }
    void binarySearchIterative(int guess,int numToGuess,int count,int upperLimit,int lowerLimit)
    {
        while (true)
        {
            if (guess==numToGuess)
            {
                cout<<endl<<"You guess it in "<<count<<" iterative tries."<<endl;
                break;
            }
            else if (guess>numToGuess)
            {
                upperLimit=guess;
                guess=(upperLimit+lowerLimit)/2;
            }

            else if (guess<numToGuess)
            {
                lowerLimit=guess;
                guess=(upperLimit+lowerLimit)/2;
            }
            count++;
        }
    }
    void binarySearchRecursive(int guess,int numToGuess,int count,int upperLimit,int lowerLimit)
    {
        if (guess==numToGuess)
            cout<<endl<<"You guess it in "<<count<<" recursive tries."<<endl;
        else if (guess>numToGuess)
        {
            upperLimit=guess;
            guess=(upperLimit+lowerLimit)/2;
            binarySearchRecursive(guess,numToGuess,count+1,upperLimit,lowerLimit);
        }
        else if (guess<numToGuess)
        {
            lowerLimit=guess;
            guess=(upperLimit+lowerLimit)/2;
            binarySearchRecursive(guess,numToGuess,count+1,upperLimit,lowerLimit);
        }
    }
    void compoundInterestIterative(double monthlyDeposit,double interest,int years)
    {
        double total=0,payments=0,interestEarned;
        cout<<endl;
        for (int year=1;year<=years;year++)
        {
            total+=monthlyDeposit*12;
            total=total+total*(interest/100);
            payments+=monthlyDeposit*12;
            interestEarned=total-payments;
            cout<<"ITER at end of year "<<setw(2)<<year;
            cout<<", total savings "<<setw(7)<<total;
            cout<<", total payments "<<setw(5)<<payments;
            cout<<", interest earned "<<interestEarned<<"."<<endl;
        }
    }
    void compoundInterestRecursive(double monthlyDeposit,double interest,int years,int year,double total,double payments,double interestEarned)
    {
        if(year<=years)
        {
            total+=monthlyDeposit*12;
            total=total+total*(interest/100);
            payments+=monthlyDeposit*12;
            interestEarned=total-payments;
            cout<<"REC at end of year "<<setw(2)<<year;
            cout<<", total savings "<<setw(7)<<total;
            cout<<", total payments "<<setw(5)<<payments;
            cout<<", interest earned "<<interestEarned<<"."<<endl;
            compoundInterestRecursive(monthlyDeposit,interest,years,year+1,total,payments,interestEarned);
        }
    }
};
class DArray
{
private:
    double *array;
    int nElems;
public:
    DArray(int max)
    {
        array = new double[max];
        nElems = 0;
    }
    void insert(double value)
    {
        array[nElems++] = value;
    }
    void display()
    {
        for (int j=0;j<nElems;j++)
            cout<<array[j]<<" ";
        cout<<endl;
    }
    void mergeSort()
    {
        double *workspace=new double[nElems];
        recMergeSort(workspace, 0, nElems - 1);
    }
    void merge(double *workspace,int lowPtr,int highPtr,int upperBound)
    {
        int j=0;
        int lowerBound=lowPtr;
        int mid=highPtr-1;
        int n=upperBound-lowerBound+1;
        while(lowPtr<=mid&&highPtr<=upperBound)
        {
            if(array[lowPtr]<array[highPtr])
                workspace[j++]=array[lowPtr++];
            else
                workspace[j++]=array[highPtr++];
        }
        while(lowPtr<=mid)
            workspace[j++]=array[lowPtr++];
        while(highPtr<=upperBound)
            workspace[j++]=array[highPtr++];
        for (j=0;j<n;j++)
            array[lowerBound+j]=workspace[j];
    }
    void recMergeSort(double *workSpace,int lowerBound,int upperBound)
    {
        if (lowerBound==upperBound)
            return;
        else
        {
            int mid=(lowerBound+upperBound)/2;
            recMergeSort(workSpace,lowerBound,mid);
            recMergeSort(workSpace,mid+1,upperBound);
            merge(workSpace,lowerBound,mid+1,upperBound);
        }
    }
};

int main()
{
    Recursion *rec=new Recursion;
    cout<<"triangleIterative(1): "<<rec->triangleIterative(1)<<endl;
    cout<<"triangleIterative(2): "<<rec->triangleIterative(2)<<endl;
    cout<<"triangleIterative(3): "<<rec->triangleIterative(3)<<endl;
    cout<<"triangleIterative(4): "<<rec->triangleIterative(4)<<endl;

    cout<<"triangleRecursive(1): "<<rec->triangleRecursive(1)<<endl;
    cout<<"triangleRecursive(2): "<<rec->triangleRecursive(2)<<endl;
    cout<<"triangleRecursive(3): "<<rec->triangleRecursive(3)<<endl;
    cout<<"triangleRecursive(4): "<<rec->triangleRecursive(4)<<endl;

    cout<<"factorialIterative(1): "<<rec->factorialIterative(1)<<endl;
    cout<<"factorialIterative(2): "<<rec->factorialIterative(2)<<endl;
    cout<<"factorialIterative(3): "<<rec->factorialIterative(3)<<endl;
    cout<<"factorialIterative(4): "<<rec->factorialIterative(4)<<endl<<endl;

    cout<<"factorialRecursive(1): "<<rec->factorialRecursive(1)<<endl;
    cout<<"factorialRecursive(2): "<<rec->factorialRecursive(2)<<endl;
    cout<<"factorialRecursive(3): "<<rec->factorialRecursive(3)<<endl;
    cout<<"factorialRecursive(4): "<<rec->factorialRecursive(4)<<endl;

    rec->binarySearchIterative(5,2,1,100,1);
    rec->binarySearchRecursive(5,2,1,100,1);

    cout<<endl;

    DArray *arr=new DArray(100);
    arr->insert(64);
    arr->insert(21);
    arr->insert(33);
    arr->insert(70);
    arr->insert(12);
    arr->insert(85);
    arr->insert(44);
    arr->insert(3);
    arr->insert(99);
    arr->insert(00);
    arr->insert(108);
    arr->insert(36);
    arr->display();
    arr->mergeSort();
    arr->display();

    cout<<endl<<"Compound Interest Iterative";
    rec->compoundInterestIterative(200.00,5,20);
    cout<<endl<<"Compound Interest Recursive"<<endl;
    rec->compoundInterestRecursive(200.00,5,20,1,0,0,0);
}
/*
 triangleIterative(1): 1
 triangleIterative(2): 3
 triangleIterative(3): 6
 triangleIterative(4): 10
 triangleRecursive(1): 1
 triangleRecursive(2): 3
 triangleRecursive(3): 6
 triangleRecursive(4): 10
 factorialIterative(1): 1
 factorialIterative(2): 2
 factorialIterative(3): 6
 factorialIterative(4): 24

 factorialRecursive(1): 1
 factorialRecursive(2): 2
 factorialRecursive(3): 6
 factorialRecursive(4): 24

 You guess it in 3 iterative tries.

 You guess it in 3 recursive tries.

 64 21 33 70 12 85 44 3 99 0 108 36
 0 3 12 21 33 36 44 64 70 85 99 108

 Compound Interest Iterative
 Iterative at end of year  1, total savings    2520, total payments  2400, interest earned 120.
 Iterative at end of year  2, total savings    5166, total payments  4800, interest earned 366.
 Iterative at end of year  3, total savings  7944.3, total payments  7200, interest earned 744.3.
 Iterative at end of year  4, total savings 10861.5, total payments  9600, interest earned 1261.51.
 Iterative at end of year  5, total savings 13924.6, total payments 12000, interest earned 1924.59.
 Iterative at end of year  6, total savings 17140.8, total payments 14400, interest earned 2740.82.
 Iterative at end of year  7, total savings 20517.9, total payments 16800, interest earned 3717.86.
 Iterative at end of year  8, total savings 24063.8, total payments 19200, interest earned 4863.75.
 Iterative at end of year  9, total savings 27786.9, total payments 21600, interest earned 6186.94.
 Iterative at end of year 10, total savings 31696.3, total payments 24000, interest earned 7696.29.
 Iterative at end of year 11, total savings 35801.1, total payments 26400, interest earned 9401.1.
 Iterative at end of year 12, total savings 40111.2, total payments 28800, interest earned 11311.2.
 Iterative at end of year 13, total savings 44636.7, total payments 31200, interest earned 13436.7.
 Iterative at end of year 14, total savings 49388.6, total payments 33600, interest earned 15788.6.
 Iterative at end of year 15, total savings   54378, total payments 36000, interest earned 18378.
 Iterative at end of year 16, total savings 59616.9, total payments 38400, interest earned 21216.9.
 Iterative at end of year 17, total savings 65117.7, total payments 40800, interest earned 24317.7.
 Iterative at end of year 18, total savings 70893.6, total payments 43200, interest earned 27693.6.
 Iterative at end of year 19, total savings 76958.3, total payments 45600, interest earned 31358.3.
 Iterative at end of year 20, total savings 83326.2, total payments 48000, interest earned 35326.2.

 Compound Interest Recursive
 Recursion at end of year  1, total savings    2520, total payments  2400, interest earned 120.
 Recursion at end of year  2, total savings    5166, total payments  4800, interest earned 366.
 Recursion at end of year  3, total savings  7944.3, total payments  7200, interest earned 744.3.
 Recursion at end of year  4, total savings 10861.5, total payments  9600, interest earned 1261.51.
 Recursion at end of year  5, total savings 13924.6, total payments 12000, interest earned 1924.59.
 Recursion at end of year  6, total savings 17140.8, total payments 14400, interest earned 2740.82.
 Recursion at end of year  7, total savings 20517.9, total payments 16800, interest earned 3717.86.
 Recursion at end of year  8, total savings 24063.8, total payments 19200, interest earned 4863.75.
 Recursion at end of year  9, total savings 27786.9, total payments 21600, interest earned 6186.94.
 Recursion at end of year 10, total savings 31696.3, total payments 24000, interest earned 7696.29.
 Recursion at end of year 11, total savings 35801.1, total payments 26400, interest earned 9401.1.
 Recursion at end of year 12, total savings 40111.2, total payments 28800, interest earned 11311.2.
 Recursion at end of year 13, total savings 44636.7, total payments 31200, interest earned 13436.7.
 Recursion at end of year 14, total savings 49388.6, total payments 33600, interest earned 15788.6.
 Recursion at end of year 15, total savings   54378, total payments 36000, interest earned 18378.
 Recursion at end of year 16, total savings 59616.9, total payments 38400, interest earned 21216.9.
 Recursion at end of year 17, total savings 65117.7, total payments 40800, interest earned 24317.7.
 Recursion at end of year 18, total savings 70893.6, total payments 43200, interest earned 27693.6.
 Recursion at end of year 19, total savings 76958.3, total payments 45600, interest earned 31358.3.
 Recursion at end of year 20, total savings 83326.2, total payments 48000, interest earned 35326.2.
 Program ended with exit code: 0
 */
