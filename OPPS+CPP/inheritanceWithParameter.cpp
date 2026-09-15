#include<iostream>
using namespace std;
class parent{
    public:
    string name;
    int age;

    parent(string name, int age)
    {
      this->name=name;
      this->age=age;
    }

};
class child: public parent{
    public:
    int rollNo;

child(string name,int age,int rollNo):parent(name,age)
{
this->rollNo=rollNo;
}
void getinfo()
{
    cout<<"name:"<<name<<endl;
    cout<<"age:"<<age<<endl;
    cout<<"rollNo:"<<rollNo<<endl;
}
};

int main()
{
    child c1("sanyam shah",22,11);
    
    c1.getinfo();
    return 0;
}
