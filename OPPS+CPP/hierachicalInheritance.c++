
#include<iostream>
using namespace std;
class person{
    public:
    string name;
    int age;
};
class student:public person{
    public:
    int rollNo;
};
class teacher:public person{
    public:
    string subject;

    

    
};
int main()
{
    teacher t1;
    t1.name="raghav";
    t1.age=22;
    t1.subject="c++";
    cout<<t1.name<<endl;
    cout<<t1.age<<endl;
    cout<<t1.subject<<endl;


}