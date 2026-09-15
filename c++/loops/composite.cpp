#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter"<<endl;
    cin>>n;

    for (int i=2;i<=n;i++)
    {
        if(n%2==0)
        {
            cout<<n<<" is a composite number"<<endl;
            break;
        }else 
        {
            cout<<n<<"is not a composite number"<<endl;
        }
    }
}