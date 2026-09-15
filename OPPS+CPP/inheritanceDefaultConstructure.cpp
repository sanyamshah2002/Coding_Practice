#include<iostream>
using namespace std;
class Parent
{
    public:
    string name;
    int age;

Parent()
{

}

};

class Child : public Parent{
    public:
    int rollNo;



void getinfo()
{
    cout<<"name:"<<name<<endl;
    cout<<"age:"<<age<<endl;
    cout<<"rollNo:"<<rollNo<<endl;
}
};

int main()
{
    Child c1;
    c1.name="sanyam";
    c1.age=22;
    c1.rollNo=11;
    c1.getinfo();


}