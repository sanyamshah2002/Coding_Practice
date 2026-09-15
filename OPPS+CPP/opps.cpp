#include<iostream>
#include<string>
using namespace std;

class Teacher{
    //property /attributes
    private:
        double salary;

    public:
    string name;
    string dept;
    string subject;
    //methods
    void changedept(string newDept) 
    {
        dept=newDept;
    }
    void setSalary(double s)
    {
        salary=s;
    }
      double  getSalary()
      {
        return salary;
      }
    
};

int main(){
    Teacher t1;
    t1.name = "Sanyam";
    t1.dept="computer science";
    t1.subject="C++";
    t1.setSalary(25000);
    cout<<t1.name<<" "<<endl;
    cout<<t1.dept<<" "<<endl;
    cout<<t1.subject<<" "<<endl;
    cout<<t1.getSalary()<<" "<<endl;

return 0;
}