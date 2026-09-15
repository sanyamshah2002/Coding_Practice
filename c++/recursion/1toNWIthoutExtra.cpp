//printing 1 to n without using extra parameter.

#include<iostream>
using namespace std;
void print(int n)
{
    if(n==0)
    {
        return;
    }
    print(n-1);
    cout<<n<<" ";
}
int main()
{
    int n;
    cout<<"enter value of n"<<endl;
    cin>>n;
    print(n);
}

