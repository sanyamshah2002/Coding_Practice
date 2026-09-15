
//reverse a string with building function
#include<iostream>
#include<string>
#include <algorithm>
using namespace std;
int main()
{
string s;
cout<<"enter string"<<endl;
getline(cin,s);

cout<<"original string :"<<s;
cout<<endl;

reverse(s.begin(), s.end());
cout<<"reverse string :"<<s;


}