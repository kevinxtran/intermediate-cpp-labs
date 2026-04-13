//
//  p2.cpp
//  p2
//
//  Created by Kevin Tran on 6/22/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>
using namespace std;

class Person
{
    private:
        int age;
        float weight;
    public:
        void showAge();
        void changeAge(int newAge);
        void showWeight();
        void changeWeight(float newWeight);
        Person();
        Person(int newAge);
        Person(float newWeight);
};
void Person::showAge()
{
    cout<<"Age: "<<age<<endl;
}
void Person::showWeight()
{
    cout<<"Weight: "<<weight<<endl;
}
void Person::changeAge(int newAge)
{
    age=newAge;
}
void Person::changeWeight(float newWeight)
{
    weight=newWeight;
}
Person::Person(int newAge)
{
    age=newAge;
}
Person::Person(float newWeight)
{
    weight=newWeight;
}
Person::Person()
{
    age=101;
    weight=320.1;
}

int main()
{
    Person alex;
    alex.showAge();
    alex.showWeight();
    
    alex.changeAge(36);
    alex.showAge();
    alex.changeWeight(1378.4);
    alex.showWeight();
    
    Person child(8);
    child.showAge();
    child.changeWeight(54.7);
    child.showWeight();
}

/*
 Age: 101
 Weight: 320.1
 Age: 36
 Weight: 1378.4
 Age: 8
 Weight: 54.7
 Program ended with exit code: 0
*/

