#include<iostream>
using namespace std;

int main()
{
bool flag = true;
   string  str;
   cout<<"enter your string";
   getline(cin,str);
   int n=str.length();
   int st=0;
   int end=n-1;

   while(st<end)
   {
      if(tolower(str[st])!=tolower(str[end]))
      {
        flag=false;
      }
       st++;
       end--;
   }

   if(flag==true)
   {
    cout<<str<<" is pallindrome"<<endl;
   }
   else{
    cout<<str<<" is  not a pallindrome"<<endl;

   }


    

}