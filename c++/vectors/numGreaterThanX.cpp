//program number is greater than x .. if greater then count how many numbers are greater ...

#include<iostream>
#include<vector>
using namespace std;

void GreaterOrNOt(vector<int> &vec , int num)
{
    int count=0;
    for(int i=0;i<vec.size();i++)
    {
        if(vec[i]>num)
        {
            count++;
        }

    }
    cout<< count;
}
int main()
{
vector<int> vec={1,3,4,5,6,789};
int num;
cout<<"enter number";
cin>>num;
GreaterOrNOt(vec,num);

}
