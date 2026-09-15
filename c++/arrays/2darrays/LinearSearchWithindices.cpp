#include<iostream>
using namespace std;
pair<int,int> linearSearch(int arr[3][4],int key)
{
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            if(arr[i][j]==key)
            {
                return {i,j};
            }
        }
    }
    return {-1,-1};
}

int main()
{
int arr[3][4]={{1,2,3,4},{6,7,8,9},{45,57,89,91}};
int key;
cout<<"enter the key value"<<endl;
cin>>key;
pair<int,int >result=linearSearch(arr,key);

if(result==make_pair(-1,-1))
{
  cout<<" key not found !"<<endl;
}
else
{
    cout<<"key found at row:"<<result.first<<"column at:"<<result.second;
}


}