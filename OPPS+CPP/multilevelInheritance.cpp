#include<iostream>
using namespace std;
class person{
    public:
    string name;
    int age;


};
class student: public person{
 public :
 int rollNo;
};

class  grandstudent:public student{
    public:
    string researchArea;
};

int main()
{
    grandstudent s1;
    s1.name =" spiderman";
    s1.age =22;
    s1.rollNo =11;
    s1.researchArea="animation";

    cout<<"name:"<<s1.name<<endl;
    cout<<"age:"<<s1.age<<endl;
        cout<<"rollNo:"<<s1.rollNo<<endl;
            cout<<"researchArea:"<<s1.researchArea<<endl;


    

}