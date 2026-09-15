#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter"<<endl;
    cin>>n;

    for (int i=2;i<=n;i++)
    {
        if(n%i==0)
        {
            cout<<n<<":not a prime ";
            break;
        }else 
        {
            cout<<n<<" : is prime"<<endl;
            break;
        }
    }
}