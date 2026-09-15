#include<iostream>
#include<string>
#include<algorithm>
using namespace std;

int main()
{
    string str={"hello world!"};
// ----> by using reverse function.
// reverse(str.begin(),str.end());


    //----> by using reverse iteration
    // str=string (str.rbegin(),str.rend()); 


    //by using two pointers approch
    int st=0,end=str.size();
    while(st<end)
    {
        swap(str[st],str[end]);
        st++,end--;
    }
    
    



cout<<str;



}