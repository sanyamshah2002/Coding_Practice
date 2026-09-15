#include<iostream>
using namespace std;
pair<int,int> linearSearch(int arr[3][3],int key)
{
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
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
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int key;
    cout<<"enter key!";
    cin>>key;
    pair<int,int> result=linearSearch(arr,key);
if(result.first!=-1 && result.second!=-1)
{
cout<<result.first<<" " <<" ,"<<result.second<<endl;
}
}