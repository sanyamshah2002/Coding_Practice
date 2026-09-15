#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool isPalindrome(vector<int> &vec)
{
    vector<int> reversevec=vec;
    reverse(vec.begin(),vec.end());
    return reversevec==vec;
}

int main()
{
    vector<int> vec={1,2,5,1};
    if(isPalindrome(vec))
    {
        cout<<"palindrome";
    }
    else{
        cout<<"not palindrome";

    }
}