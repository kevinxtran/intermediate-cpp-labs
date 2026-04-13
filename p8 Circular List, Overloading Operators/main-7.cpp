//
//  main.cpp
//  p8:Operator
//
//  Created by Kevin Tran on 7/22/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>
using namespace std;

class Distance
{
private:
    int meter;
public:
    Distance(int m)
    {
        meter=m;
    }
    bool operator<(const Distance d)
    {
        return meter<d.meter;
    }
    bool operator>(const Distance d)
    {
        return meter>d.meter;
    }
    bool operator>=(const Distance d)
    {
        return meter>=d.meter;
    }
    bool operator<=(const Distance d)
    {
        return meter<=d.meter;
    }
    bool operator==(const Distance &d)
    {
        return meter==d.meter;
    }
    bool operator!=(const Distance &d)
    {
        return meter!=d.meter;
    }
    void operator=(const Distance &d)
    {
        meter=d.meter;
    }
    Distance operator+(const Distance &d)
    {
        Distance dist(0);
        dist.meter=this->meter+d.meter;
        return dist;
    }
    Distance operator-(const Distance &d)
    {
        Distance dist(0);
        dist.meter=this->meter-d.meter;
        return dist;
    }
    Distance operator*(const Distance &d)
    {
        Distance dist(0);
        dist.meter=this->meter*d.meter;
        return dist;
    }
    Distance operator/(const Distance &d)
    {
        Distance dist(0);
        dist.meter=this->meter/d.meter;
        return dist;
    }
    friend ostream &operator<<(ostream &output, const Distance &d)
    {
        output<<d.meter<<" m "<<endl;
        return output;
    }
    friend istream &operator>>(istream &input, Distance &d)
    {
        input>>d.meter;
        return input;
    }
};

int main()
{
    Distance d1(4),d2(2),d3(0),d4(4);
    cout<<boolalpha;
    cout<<"d1 = "<<d1;
    cout<<"d2 = "<<d2;
    cout<<"d3 = "<<d3;
    cout<<"d4 = "<<d4;
    d4=d1+d2;
    cout<<"d4=d1+d2="<<d1+d2;
    cout<<"d2-d1="<<d2-d1;
    cout<<"d1*d2="<<d1*d2;
    cout<<"d1/d2="<<d1/d2;
    cout<<"(d1<d2) is "<<(d1<d2)<<endl;
    cout<<"(d2<d1) is "<<(d2<d1)<<endl;
    cout<<"(d2<=d1) is "<<(d2<=d1)<<endl;
    cout<<"(d2>=d1) is "<<(d2>=d1)<<endl;
    cout<<"(d2>d1) is "<<(d2>d1)<<endl;
    cout<<"(d2==d1) is "<<(d2==d1)<<endl;
    cout<<"(d2!=d1) is "<<(d2!=d1)<<endl;
    cout<<"Enter d4: ";
    cin>>d4;
    cout<<"d4 = "<<d4;
}

/*
 d1 = 4 m
 d2 = 2 m
 d3 = 0 m
 d4 = 4 m
 d4=d1+d2=6 m
 d2-d1=-2 m
 d1*d2=8 m
 d1/d2=2 m
 (d1<d2) is false
 (d2<d1) is true
 (d2<=d1) is true
 (d2>=d1) is false
 (d2>d1) is false
 (d2==d1) is false
 (d2!=d1) is true
 Enter d4: 7
 d4 = 7 m
 Program ended with exit code: 0
 */
