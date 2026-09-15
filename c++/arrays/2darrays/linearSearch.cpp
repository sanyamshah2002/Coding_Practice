#include<iostream>
using namespace std;
int  linearSearch(int arr[3][4],int key)
{
for(int i=0;i<3;i++)
{
    for(int j=0;j<4;j++)
    {
        if(arr[i][j]==key)
        {
           return 1;
        }
        
    }
    
   
}
return -1;
}

int main()
{
    int arr[3][4]={{1,2,3,4},{21,32,42,69},{34,45,56,67}};
int key;
cout<<"enter key value u want to find";
cin>>key;
int result=linearSearch(arr,key);
if(result==1)
{
    cout<<"key found! ";

}
else{
    cout<<"key not found!";
}

}