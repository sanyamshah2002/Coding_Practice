#include<iostream>
using namespace std;

class Teacher{
    private:
    double salary;
    public:
    string name;
    string dept;
    int year;

Teacher()
{
    dept= "cse"; 
      year=2024;//non parametrised constructor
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
 Teacher T1;
 T1.setsalary(500000);
 T1.name="sanyam shah";
cout<<"salary:"<<T1.getsalary()<<endl;

 cout<<"name:"<<T1.name<<endl;
 cout<<"dept:"<<T1.dept<<endl;
 cout<<"year:"<<T1.year<<endl;

}