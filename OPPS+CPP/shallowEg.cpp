#include<string>
#include<iostream>
using namespace std;

class Student
{
   
    public:
    string name;
    double* cgpaPtr;

    Student (string name ,double cgpa)
    {
        this->name = name;
        cgpaPtr=new float;
        *cgpaPtr=cgpa;
    }
    Student(Student &obj){
        this->name = obj.name;
        this->cgpa=obj.cgpa;  
          }


};