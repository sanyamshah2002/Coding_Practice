#include<iostream>
using namespace std;
int main()
{
    int maxsum=INT16_MIN;
    int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    for(int j=0; j<3; j++)
    {
        int columnsum=0;
        for(int i=0; i<3; i++)
        {
           columnsum+=arr[i][j];
        }
        if(columnsum>maxsum)
        {
            maxsum=columnsum;
        }
    }
    cout<<maxsum;
  
}