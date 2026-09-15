#include<iostream>
using namespace std;
int main()
{
    int rows ,mid;
    cout<<"enter rows"<<endl;
    cin>>rows;
    mid=rows/2+1;

    for(int i=1; i<=rows; i++)
    {
        for (int j=1; j<=rows; j++)
        {
            if(i==mid||j==mid){
            cout<<"* ";
            }
            else  
            {
             cout<<"# ";
            }
        }
        cout<<endl;
    }
}