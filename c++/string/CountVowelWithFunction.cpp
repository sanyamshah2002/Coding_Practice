// input a string  and count all the vowels in the given string


#include<iostream>
#include<string>
using namespace std;
int CalculateVowels( int s)
{
    int count=0;
    if(s=='a' || s=='e' || s=='i' || s=='o' || s=='u'|| s=='A' || s=='E'|| s=='I'||s=='O'|| s=='U')
    {
        count++;
    }
    return count;


}


int main()
{
    string s;
    cout<<"enter the strings"<<endl;
    getline(cin,s);

    int TotalVowels=0;
    for(int i=0 ;i < s.length() ;i++)
    {
        TotalVowels+=CalculateVowels(s[i]);

       
        
    }
    cout<<"total vowels: "<<TotalVowels;

    
}