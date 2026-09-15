#include<iostream>
using namespace std;
int main()
{
    int ram, shyam , ajay;
    cout<<"enter the age of ram shyam  and ajay"<<endl;
    cin>>ram>>shyam>>ajay;

    if(ram < shyam)
    {
        if (ram < ajay)
        {
            cout<<"age "<<ram<<":ram is younger"<<endl;
        }
        else{
            cout<<"age "<<ajay<<" :ajay is younger"<<endl;
        }
       
    }
     else{
         if (shyam < ajay)
         {
            cout<<"age "<<shyam<<":shyam is younger"<<endl;
         }
         else{
            cout<<"age "<<ajay<<" :ajay is younger"<<endl;
         }


        }
}