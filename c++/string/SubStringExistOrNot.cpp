#include<iostream>
#include<string>

using namespace std;

int main()
{
    string s={"school bus"};
    string sub={"ol"};

    int result=s.find(sub);
    if(result!=string::npos)
    {
        cout<<"at index:"<<result <<" "<< sub  <<" found";
    }
    else{
        cout<<"Not found!";
    }
}
