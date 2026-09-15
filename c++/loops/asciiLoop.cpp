#include<iostream>
using namespace std;
int main()
{

    char ch = 'A';
    while(ch <= 'Z')
    {
        cout<<ch<<":" <<static_cast<int> (ch)<<endl;
        ch++;
    }
    
}