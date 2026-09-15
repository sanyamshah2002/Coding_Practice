#include<iostream>
using namespace std;

int main()
{
    int n=4;
    //outer loop.
    for(int i=0;i<n;i++)
    {
        //for spaces 
        for(int j=0;j<i;j++)
        {
            cout<<"  ";

        }
        for(int j=0;j<n-i;j++)
        {
            cout<<(char)(i+'A');
        }
        cout<<endl;
    }
}