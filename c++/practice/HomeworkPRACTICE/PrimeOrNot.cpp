#include<bits/stdc++.h>
using namespace std;



void PrimeOrNot(int num)
{
    bool flag=true;//prime number;
    for(int i=2;i<=num/2;i++)
    {
       if (num%i==0)
       {
              flag=false; 
              break;
       }

    
    }
    if(num==1)
    {
cout<<num<<"nither prime nor composite";
    }
     else if(flag==true)
    {
        cout<<num<<"is a prime number ";

    }
    else{
        cout<<num<<"is composite number";
    }

    
}
int main(){

int num;
cout<<"enter the value of number : ";
cin>>num;
PrimeOrNot(num);
}