//
//  rectangle.cpp
//  CSIS45Sp17
//
//  Created by Kevin Tran on 6/21/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>
#include <cassert>
using namespace std;

void area (float width, float height)
{
    assert (width>0&&height>0);
    cout<<"Area is "<<width*height<<"."<<endl;
}

void perimeter (float width, float height)
{
    assert (width>0&&height>0);
    cout<<"Perimeter is "<<2*(width+height)<<"."<<endl;
}
