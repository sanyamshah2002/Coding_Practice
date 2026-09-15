#include<iostream>
#include<string>
using namespace std;

class Student{
    private:
    string Password;
    public:
    string Name;
    string Class;
    int Age;
    int rollN;
    Student(string Password,string Name, string Class,int Age,int rollN)
    {
        this->Password=Password;
        this->Name=Name;
        this->Class=Class;
        this->Age=Age;
        this->rollN=rollN;
    } 
    void info()
    {
        cout<<"Password:"<<Password<<endl;  // private member can't be accessed directly
        cout<<"Name:"<<Name<<endl;
        cout<<"Class:"<<Class<<endl;
        cout<<"Age:"<<Age<<endl;
        cout<<"Roll Number:"<<rollN<<endl;
        
    }
    Student(Student &orgObj)
    {
        cout<<" i am custome copy constructor"<<endl;
        this->Password=orgObj.Password;
        this->Name=orgObj.Name;
        this->Class=orgObj.Class;
        this->Age=orgObj.Age;
        this->rollN=orgObj.rollN;
        
    }

};
int main()
{

    Student s1("sanyamshah2002","sanyamshah","tenth",18,37);
    //Student s2("sunnyshah1998","sunnyshah","twelth",20,40);
    Student s3=s1;
     
     s3.info();
     s1.info();
     //s2.info();
}