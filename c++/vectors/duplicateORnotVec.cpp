#include<iostream>
#include<vector>
using namespace std;


void Duplicate(vector<int> &vec)
{
    bool flag=false;
    for(int i=0;i<vec.size();i++)
    {
        for(int j=i+1;j<vec.size();j++)
        {
            if(vec[i]==vec[j])
            {
            flag=true;
        }
    }

    }
    if(flag == true)
    {
        cout<<"duplicate  found";
    }
    else{
        cout<<"duplicate  not  found ";
    }
}

int main()
{
    vector<int> vec={1,2,3,4,5,3};

    Duplicate(vec);
}
