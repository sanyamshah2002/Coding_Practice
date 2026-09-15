#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter no. of natural numbers";
    cin>>n;

    int square[n];
    for (int i=1;i<=n;i++)
    {
        square[i]=i*i;

    }
    cout<<"square  natural numbers  1 to "<<n<<" are :";
    for (int i=1;i<=n;i++)
    {
        cout<<square[i]<<"  ";
    }
}