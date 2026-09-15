#include<iostream>
using namespace std;

class Teacher {
private:
double salary;
public:
string name;
string dept;
int age;
string sub;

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
    Teacher T1;
    T1.setsalary(250000);
    T1.name="sanyam shah ";
    T1.dept="cse";
    T1.age=22;
    T1.sub="C++";
    
    cout<<"Salary:"<<T1.getsalary()<<" "<<endl;
    cout<<"Name"<<T1.name<<" "<<endl; 
    cout<<"Dept:"<<T1.dept<<" "<<endl;
    cout<<"Age:"<<T1.age<<" "<<endl;
    cout<<"Sub:"<<T1.sub<<" "<<endl;
}

    


    
