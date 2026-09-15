#include<iostream>
using namespace std;
int main()
{
    int n=10,sumOdd=0;
    int sumEven=0;
   
    //cout<<"even numbers are"<<endl;
for (int i=1;i<n;i++)

{
    if(i%2==0)
    {
        
    sumEven=sumEven+i;
        
    }else{
        sumOdd = sumOdd+i;
    }
    
// cout<<i<<endl;
}
 //cout<<"Enter the number of elements: ";
   // cin>>n;
cout<<"Sum of even numbers: "<<sumEven<<endl;
cout<<"Sum of odd numbers: "<<sumOdd<<endl;
    return 0;

}