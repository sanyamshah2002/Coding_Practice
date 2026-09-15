//program array is palindrom or not by using vector.............

#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

 bool isPalindrome(vector<int> &vec)
{
   vector<int> ReversedVec=vec;
    reverse(vec.begin(),vec.end());
    return vec==ReversedVec;
   
}

int main()
{
    vector<int> vec={1,2,2,1};
    if(isPalindrome(vec))
    {
        cout<<"is palindrome";
    }
    else{
        cout<<" not a palindrome";
    }
}