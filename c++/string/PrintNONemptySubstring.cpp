// This example is a very famous interview question also. We need to write a program that will print all non-empty substrings of that given string.

//we have string and we need to print all the possible substrings;

#include<iostream>
#include<string>
using namespace std;

int main()
{
    string str={"rishikesh"};
    int n=str.size();
    int count=0;
    

    for(int i=0;i<n;i++)
    {
        for(int j=1;j<=n-i; j++)
        {
            cout<<str.substr(i,j)<<endl;
            count++;
        }
    }
    cout<<count;
}
