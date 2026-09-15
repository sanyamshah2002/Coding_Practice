#include<iostream>
#include<deque>
using namespace std;

int main()
{
    deque<int> d={1,2,3,4,5};

    for(int val: d)
    {
        cout<<val<<" ";
    }

    cout<<endl;

    cout<<d.size();
    d.clear();
    cout<<endl;
    cout<<"size:"<<d.size();
    cout<<endl;
    cout<<d[2]; 
}