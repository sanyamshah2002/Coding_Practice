#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector <pair<int ,int>> c={{1,2},{2,3},{4,5}};
    
    for(auto val: c)
    {
     cout<<val.first<<" "<<val.second<<endl ;
    }
}
