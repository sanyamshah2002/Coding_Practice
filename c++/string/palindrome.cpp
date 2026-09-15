#include<iostream>
// #include<string>



using namespace std;

string reverse_str( string str)
{
   int i=0,j=str.size()-1;

   while(i<j)
   {
    swap(str[i],str[j]);
    i++;
    j--;
   }
   return str;
}

int main(){
    string str;
    cout<<"enter string "<<endl;
    getline(cin,str);

    // string reverse_str(str.begin(),str.end());
    string reversed= reverse_str(str);

    if(reversed==str)
    {
        cout<<str<<" is pallindrome";
    }
    else{
        cout<<str<<"is not a pallindrome";
    }
}