#include<iostream>
using namespace std;
int main()
{
    int min=INT16_MAX;
    int arr[3][4]={{1,2,3,5},{0,3,56,7},{-1,3,57,89}};

    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            if(min>arr[i][j])
            {
                min=arr[i][j];
            }
        }
        cout<<endl;
    }
    
    cout<<"minimum number in the matrices is :"<<min<<" ";
}