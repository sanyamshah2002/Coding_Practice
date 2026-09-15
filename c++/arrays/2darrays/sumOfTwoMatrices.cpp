#include<iostream>
using namespace std;

int main()
{
    int arrSum=0;
    int arrA[3][4]={{1,2,3,4},{1,2,3,4},{1,2,3,4}};
    int arrB[3][4]={{1,2,3,4},{1,2,3,4},{1,2,3,4}};

for(int i=0; i<3; i++)
{
    for(int j=0; j<4; j++)
    {
        arrSum=arrA[i][j]+arrB[i][j];
        cout<<arrSum<<" ";
    }
    cout<<endl;
 
}

}