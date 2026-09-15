#include<iostream>
#include<list>
using namespace std;

int main()
{
    list<int> l;
    
        l.push_back(1);
        l.push_back(2);
        l.push_front(3);
        l.push_front(5);
        l.pop_back();
       // l.pop_front();
        // l.clear();
    for(int val: l)
    {
        cout<<val<<endl;


    
    }
    cout<<" empty???"<<"  ";
    cout<<"size:"<<l.size()<<" ";
cout<<*(l.begin());

}