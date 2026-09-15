#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter n"<<endl;
    cin>>n;
    bool flag = true;

    for (int i=1;i<n/2;i++)
    {
        if (n%i==0)
        
        {
            flag=false;
            break;
        }
    }
    if (flag == true)
    {
        cout <<"prime"<<endl;
        
        }
        else{
            cout <<"not a prime"<<endl;
        }
    }
