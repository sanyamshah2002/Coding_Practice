// #include<iostream>
// using namespace std;
// int main()
// {
//     int n;
//     cout<<"enter num"<<endl;
//     cin>>n;                   //ap=a (n-1)d
//     cout<<".....";            //a= first term
//                               //n-1= number of terms
// //4,7,10,13,16... uptoo n    // d= difference between
//     for(int i=4;i<=3*n-1;i+=3)
//     {
//         cout<<i<<"   "<<endl;
//     }
// } 

//second method.......

#include<iostream>
using namespace std;
int main()
{
    int n,a=4 ;
    cout<<"enter n"  <<endl;
    cin>>n;

    for(int i=1;i<=n; i++)
    {
        cout<<a<<" "<<endl;
        a+=3;
    }
}