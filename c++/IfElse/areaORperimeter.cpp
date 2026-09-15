#include<iostream>
using namespace std;
int main()
{
    int l,b,area ,perimeter;
    cout<<"Enter length and breadth of the rectangle: ";
    cin>>l>>b;
    area= l*b;

    perimeter= 2*(l+b);
    if(area>perimeter)
    {
        cout<<"Area is greater than perimeter."<<endl;
    }
    else
    {
        cout<<"area is smaller than perimater";
    }
    return 0;



}