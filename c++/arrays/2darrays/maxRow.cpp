//row sum code.........
#include<iostream>
using namespace std;

int getmaxSum(int arr[3][3],int row, int column)
{
    int maxSum=INT16_MIN;
    for(int i=0;i<row;i++)
    {
        int AddI=0;

        for(int j=0;j<column;j++)
        {
            AddI=AddI+arr[i][j];
        }
        maxSum=max(maxSum,AddI);
    }
    return maxSum;

}

int main()
{
    int arr[3][3]={{1,2,3},{1,2,4},{1,23,5}};
    int row=3;
    int column=3;

    cout<<getmaxSum(arr,row,column);
    

}