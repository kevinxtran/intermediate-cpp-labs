//
//  main.cpp
//  p4
//
//  Created by Kevin Tran on 6/29/20.
//  Copyright © 2020 Kevin Tran. All rights reserved.
//

#include <iostream>
    
using namespace std;
    
class Item
{
    private:
        string name;
        double cost;
    public:
        Item()
        {
            name = "";
            cost = 0.0;
        }
        Item(string newName, double newCost)
        {
            name=newName;
            cost=newCost;
        }
        void show()
        {
            cout << "-" <<name << " $" << cost << endl;
        }
        string get_name()
        {
            return name;
        }
        double get_cost()
        {
            return cost;
        }
        void set_item(string newName, double newCost)
        {
            name=newName;
            cost=newCost;
        }
        void setItem(Item item)
        {
            name = item.get_name();
            cost = item.get_cost();
        }
};

class Bag
{
    private:
        Item* items;
        int number_items;
        int max;
    public:
        Bag(int Max)
        {
            items=new Item[Max];
            number_items=0;
            max=Max;
        }
        void insert_item(string name, double cost)
        {
            items[number_items].set_item(name, cost);
            number_items++;
        }
        void insertItem(Item item)
        {
            items[number_items].setItem(item);
            number_items++;
        }
        int size()
        {
            return max;
        }
        void showItems()
        {
            for (int i=0;i<number_items;i++)
                items[i].show();
        }
        void delete_first()
        {
            for (int i=0;i<max-1;i++)
            {
                items[i]=items[i+1];
            }
            number_items--;
        }
        bool contains(string name_to_find)
        {
            for (int i=0;i<number_items;i++)
                if (name_to_find==items[i].get_name())
                    return true;
            return false;
        }
        void sort_by_cost_ascending()
        {
            for (int i=0;i<number_items-1;i++)
                for (int j=0;j<number_items-1;j++)
                    if (items[j].get_cost()>items[j+1].get_cost())
                        swap(j,j+1);
        }
        void swap(int index1, int index2)
        {
            Item temp=items[index1];
            items[index1]=items[index2];
            items[index2]=temp;
        }
        void most_expensive()
        {
                int index=0;
                for (int i=0;i<number_items;i++)
                {
                    if (items[i].get_cost()>items[index].get_cost())
                    {
                        index=i;
                    }
                }
                cout<<endl<<"The most expensive item is ";
            cout<<items[index].get_name()<<" at $";
            cout<<items[index].get_cost()<<"."<<endl;
        }
        void show_reverse()
        {
            for (int i=number_items-1;i>=0;i--)
                items[i].show();
        }
        void get_frequency(Item item)
        {
            int count=0;
            for (int i=0;i<number_items;i++)
            {
                if (items[i].get_name()==item.get_name())
                    count++;
            }
            cout <<endl<<"There are " <<count<< " ";
            cout<< item.get_name()<< "'s." << endl;
        }
        bool deleteItem(Item item)
        {
            int index_deleted=-1;
            for (int i=0;i<number_items;i++)
            {
                if (items[i].get_name()==item.get_name())
                {
                    index_deleted=i;
                    break;
                }
            }
            if (index_deleted != -1)
            {
                for (int i=index_deleted;i<number_items;i++)
                {
                    items[i]=items[i+1];
                }
                number_items--;
                return true;
            }
            else
            {
                return false;
            }
        }
        int get_index_of(Item item)
        {
            for (int i=0;i<number_items;i++)
            {
                if (items[i].get_name()==item.get_name())
                    return i;
            }
            return 0;
        }
        double sum_of_all()
        {
            double sum=0.0;
            for (int i=0;i<number_items;i++)
            {
                sum+=items[i].get_cost();
            }
            return sum;
        }
};
int main()
{
    cout << "Testing Item: ";
    Item fujiApple("Fuji Apple", 4.99);
    fujiApple.show();
        
    int max_items_in_bag=4;
    Bag bag (max_items_in_bag);
    
    cout<<endl<<"The following items were added to the bag: "<<endl;
    bag.insert_item("Oranges", 5.99);
    bag.insertItem(fujiApple);
    
    Item cheese("Cheese", 6.79);
    bag.insertItem(cheese);
    bag.insert_item("Olives", 4.49);
    bag.insert_item("Bananas", 0.79);
    
    bag.showItems();
    bag.most_expensive();
    bag.get_frequency(fujiApple);
    if(bag.deleteItem(fujiApple)==true)
    {
        cout<<endl<<fujiApple.get_name()<<" has been deleted."<<endl;
    }
    else
    {
        cout<<"Could not delete item."<<endl;
    }
    cout<<endl;
    cout<<"After deleting fujiApple: "<<endl;
    bag.showItems();
    cout<<endl;
    cout<<"The index of Cheese is: "<<bag.get_index_of(cheese)<<endl;
    cout << endl;
    cout<<"Show in reverse: "<<endl;
    bag.show_reverse();
    cout << endl;
    cout<<"Sum: $"<< bag.sum_of_all()<<endl;
    return 0;
}
    
/*
Testing Item: -Fuji Apple $4.99

The following items were added to the bag:
-Oranges $5.99
-Fuji Apple $4.99
-Cheese $6.79
-Olives $4.49
-Bananas $0.79

The most expensive item is Cheese at $6.79.

There are 1 Fuji Apple's.

Fuji Apple has been deleted.

After deleting fujiApple:
-Oranges $5.99
-Cheese $6.79
-Olives $4.49
-Bananas $0.79

The index of Cheese is: 1

Show in reverse:
-Bananas $0.79
-Olives $4.49
-Cheese $6.79
-Oranges $5.99

Sum: $18.06
Program ended with exit code: 0
 */

