#include<iostream>
using namespace std;
int main(){
    int a,b,r,q;
    cout<<"enter value of a and b is :";
    cin>>a>>b;
    q=a/b;
    r=a-(b*q);
    cout<<"remainder is :"<<r;
    return 0;
}