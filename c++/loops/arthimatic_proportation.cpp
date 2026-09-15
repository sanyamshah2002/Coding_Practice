//1,3,5,7,9... upto 'n'
#include<iostream>
using namespace std;
int main()
{
    int num;
    cout<<"enter num:"<<endl;
    cin>>num; 
    
    for (int i=1;i<=2*num-1;i+=  2)    
    {
        cout<<i<<"  " <<endl;
    }                      //an= a+(n-1)d-----formula of ap
}                              //a = first  term
                               // n-1=no. of terms
                               // d=common difference
