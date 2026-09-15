#include<iostream>
using namespace std;
class parent{
    public:
    string name;
    int age;

    parent()
    {

    }

};
class child: public parent{
    public:
    int rollNo;

void getinfo()
{
    cout<<"name:"<<name<<endl;
    cout<<"age:"<<age<<endl;
    cout<<"rollno:"<<rollNo<<endl;
}
};

int main()
{
    child c1;
    c1.name="sanyam shah";
    c1.age=22;
    c1.rollNo=11;
    c1.getinfo();
    return 0;
}
