#include<iostream>
#include<algorithm>
#include<vector>

using namespace std;

int main()
{
    //VectorFunctions.....
    vector<int> vec={1,2,3,4,5,6,7,8,9};
    //push back (): adds the element at the end
    vec.push_back(2);
cout<<"After using push back function:";
    for(auto i: vec)
    {
        cout<< i;
    }
    cout<<endl;
    //pop_back(): removes the element from the last.
    vec.pop_back();
    cout<<"after poping :";
    for(auto i :vec)
    {
        cout<<i;
    }
    cout<<endl;
    //size of vector.......
    cout<<" size of the vector is :" <<vec.size();
    cout<<endl;
   // maxsize a vector can hold 
   cout<<"a vector can hold :"<<vec.max_size();
   cout<<endl;
   //check vector is empty or not
   if(vec.empty())
   {
    cout<<"vec is empty";

   }
   cout<<"vec is not empty";
   cout<<endl;

   //fromt element -it gives the first element of vector
   cout<<vec.front();
   cout<<endl;
   //last element-it gives the last elements of vector
   cout<<vec.back();
      cout<<endl;

   //swap
   vector<int> v1={9,8,7,6,5,4,3,2,1};

swap(v1,vec);
for(auto i:vec)
{
    cout<<i;
}
cout<<endl;
for(auto i:v1)
{
    cout<<i;
}

}