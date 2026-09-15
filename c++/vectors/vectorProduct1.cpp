#include<iostream>
#include<vector>
using namespace std;
int product(vector<int> &vec)
{
    int Product=1;
       for(auto i: vec)
       {
        Product=Product*i;
        
       }
       return Product;
       
}

int main()
{
    vector<int> vec={1,2,3};

    cout<<product(vec);

}