#include<iostream>
#include<string>
using namespace std;
class Teacher{
    private:
    double salary;
    public:
    Teacher(string n,string d)//paramrtrised constructor
    {
    name=n;
    dept=d;
    }
    string name;
    string dept;
    void setSalary(double s)
    {
        salary=s;
    }
    double  getSalary()
    {
        return salary;
    }
    void getinfo(){
        cout<<"name:"<<name<<endl;
        cout<<"dept:"<<dept<<endl;
        cout<<"salary:"<<salary<<endl;
    }
};


int main()
{
    Teacher t1("sanyam","CSE");
    t1.setSalary(100000);
    t1.getinfo();

    return 0;
}