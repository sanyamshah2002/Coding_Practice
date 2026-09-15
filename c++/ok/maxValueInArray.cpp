#include<iostream>
using namespace std;
int main()
{
    int arr[]={3,6,7,89,534};
    int n= sizeof(arr)/4;
    int max= INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    cout<<"Maximum element in the array is: "<<max<<endl;
    return 0;
    
}