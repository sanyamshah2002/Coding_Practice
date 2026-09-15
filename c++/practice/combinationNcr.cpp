#include<iostream>
int fact(int x )
{
    int product=1;
    for(int i=1;i<=x;i++)
    {
        product*=i;
    }
    return product;
}
using namespace std;
int main()
{
    int num,r;
    cout<<"number of n"<<endl;
    cin>>num;
    cout<<"number of r"<<endl;
    cin>>r;

    int a=fact(num);
    int b=fact(r);
    int c=fact(num-r);
   
    cout<<a/(c)<<endl; 


}