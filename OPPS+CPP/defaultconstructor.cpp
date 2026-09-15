#include<iostream>
#include<string>
using namespace std;
class Teacher{
    private:
    double salary;
    public:
    string name;
    string dept;
    Teacher()
    {
        
    }
    void changedept(string newdept)
    {
        dept=newdept;
    }
    void setsalary(double s)
    {
        salary=s;
    }
    double getsalary()
    {
        return salary;
    }
};

int main()
{
    Teacher t1;
    t1.name="sanyam";
    t1.dept="computer science";
    t1.setsalary(50000);
    Teacher t2(t1);//copy constructor
    t2.name="mahi";

    cout<<"name:"<<t1.name<<" "<<endl;
    cout<<"department:"<<t1.dept<<" "<<endl;
    cout<<"salary:"<<t1.getsalary()<<" " <<endl;
    cout<<"name:"<<t2.name<<" "<<endl;
    cout<<"department:"<<t2.dept<<" "<<endl;
    cout<<"salary:"<<t2.getsalary()<<" " <<endl;


   

    return 0;
}