#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int> vec={1,2,3,4,6,7};
    int n=vec.size();
//     cout<<"size of the vector is :"<<n;
//     cout<<endl;
//     for(auto i: vec)
//     {
//         cout<<i;
//     }
//     cout<<endl;
//      vec.insert(vec.begin()+4,5);
//      for(auto i:vec)
//      {
//         cout<<i;
//      }
//      cout<<endl;
//      vec.push_back(8);
//      for(auto i:vec)
//      {
//         cout<<i;
//      }
// cout<<endl;
//      // vector erase function

//      vec.erase(vec.begin()+1 , vec . begin()+4);
//      for(auto i: vec)
//      {
//         cout<<i;
//      }
//      vec.clear();
//      for(auto i: vec)
//      {
//         cout<<i;
//      }

//         if(vec.empty())
//         {
//              cout<<"vector is empty";
//         }
//             else{
//                 cout<<" vector is not empty";
//             }
     reverse(vec.begin(),vec.end());
     for(auto i: vec)
     {
        cout<<i;
     }
}