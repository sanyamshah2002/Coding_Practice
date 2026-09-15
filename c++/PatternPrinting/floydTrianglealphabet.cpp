#include<iostream>
using namespace std;
int main()
{
    int n,a=1;
    cout<<"enter number"<<endl;
    cin>>n;

    for(int i=1;i<=n;i++)
    {

        for(int j=1;j<=i;j++)
        {
            cout<<(char)(a+64)<<"";
            a++;
        }
        
        cout<<endl;
    }
}