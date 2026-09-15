#include<iostream>
using namespace std;
class Teacher{
    private: 
        double salary;
    public:
         string name;
         string dept;
Teacher()
{
    dept="cse";
}

    Teacher(string name,string dept)
    {
        this->name=name;
        this->dept=dept;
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
Teacher t1("sanyam shah","cse");
t1.setsalary(500000);
 
cout<<"salary:"<<t1.getsalary()<<endl;
cout<<"name:"<<t1.name<<endl;
cout<<"dept:"<<t1.dept<<endl;

return 0;

}