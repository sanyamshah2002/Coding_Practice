#include<iostream>
#include<string>
using namespace std;
class Teacher{
    private:
    double salary;
    public:
    Teacher()
    {
        dept="computer science";
    }
    string name;
    string dept;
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
    t1.setsalary(25000);
    cout<<t1.name<<" "<<endl<<t1.dept<<endl;
    
    cout<<t1.getsalary()<<endl;


    return 0;
}

