#include<iostream>
#include<algorithm>
#include<string>
#include<bits/stdc++.h>

using namespace std;
int main()
{
    string str;
    //reverse a string;
    cout<<"enter string which you want to reverse";
    getline(cin,str);

    reverse(str.begin(),str.end());
    cout<<str;
    cout<<endl;
//substring of string;

    cout<<str.substr(1,4);
    cout<<endl;

//concatination of strings;
    string s1="sanyam";
    string s2="shah";

    s1+=s2;
    cout<<s1;

//concatination of char array;
char a1[20]="ichigo";
char a2[20]="kurasagi";

strcat(a1,a2);
cout<<a1;
cout<<endl;
//using of push back;
string stri="anime";
// char ch='s';
stri.push_back('s');
cout<<stri;

    
}