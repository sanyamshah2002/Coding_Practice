#include<iostream>
#include<vector>
using namespace std;

int LargestSmallest(vector<int> &vec, int &mx, int &sm)
{
    for(int i=0;i<vec.size();i++)
    {
        if(vec[i]>mx)
        {
             mx=vec[i];
        }
        if(vec[i]<sm)
        {
             sm=vec[i];
        }
    }
}

int main()
{
    vector<int> vec={1,2,3,4,5,6};
    int mx=INT8_MIN;
    int sm=INT16_MAX;
    LargestSmallest(vec,mx,sm);

    cout<<"latgest number"<<mx<<endl;
    cout<<"smallest number"<<sm<<endl; 

}