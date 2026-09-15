#include<iostream>
using namespace std;

int main()
{
    int max=INT16_MIN;
    int arrA[3][4]={{1,2,3,4},{1,2,7,4},{1,2,3,9}};
   // int arrB[3][4]={{1,2,3,4},{1,2,3,4},{1,2,3,4}};

for(int i=0; i<3; i++)
{
    for(int j=0; j<4; j++)
    {
        if(max<=arrA[i][j])
        {
            max=arrA[i][j];
        }
    }
    cout<<endl;
 
}
cout<<max<<" ";

}