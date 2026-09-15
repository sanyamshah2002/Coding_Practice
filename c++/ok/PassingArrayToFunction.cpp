#include<iostream>
#include<math.h>
using namespace std;
void change (int& x)
{
    x=8;
}
int main()
{
    int x=3;
    cout<<x<<endl;
    change(x);
    cout<<x<<endl;
    return 0;

}