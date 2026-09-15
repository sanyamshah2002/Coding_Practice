#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter number :"<<endl;
    cin>>n;

    for(int i=0;i<n;i++)
    {
        for(int j=i;j>=0;j--)
        {
            cout<<(char)('A'+j);
        }
        cout<<endl;
    }

}