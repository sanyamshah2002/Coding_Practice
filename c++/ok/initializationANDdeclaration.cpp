 #include<iostream>
using namespace std;
int main()
{
    int arr[5]={1,2,4,5,7};

    for ( int i=0;i<=4;i++)
    {
        cout<<arr[i]<<"  ";
    }
    cout<<endl;
    cout<<"in reverse order"<<endl;
    for ( int i=4;i>=0;i--)
    {
        cout<<arr[i]<<"  ";
    }
}
