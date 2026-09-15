#include<iostream>
using namespace std;

int main()
{
   
    int arr[]={1,2,3,4,2,3,4};
    int size=sizeof(arr)/sizeof(int);
    int sumOdd=0;
    int sumEven=0;

  for(int i=0;i<size;i++){
    if(i%2==0)
    {
    sumEven+=arr[i];


  }
  else{
    sumOdd+=arr[i];
  }
  
}
cout<<"Sum of even numbers: "<<sumEven<<endl;
  cout<<"Sum of odd numbers: "<<sumOdd<<endl;
}
