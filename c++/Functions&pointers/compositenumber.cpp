#include<iostream>
using namespace std;
int composite(int x)
{
    int count=0;
    for(int i=1;i<=x;i++)
    {
        if(x%i==0)
        {
            count++;
        }
    }
    if(count>2)
    {
        cout<<"composite number"<<endl;

    }else{
        cout<<"not a composite number"<<endl;
    }
}
int main()
{
    int num;
    cout<<"enter number"<<endl;
    cin>>num;

   int ans= composite(num);
   
}