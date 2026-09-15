#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int maths;
    int english;
    int science;

    student(string name, int maths,int english,int science)
    {
        this->name=name;
        this->maths=maths;
        this->english=english;
        this->science=science;

    }
    void getinfo()
    {
        cout<<"name:"<<name<<endl;
        cout<<"maths:"<<maths<<endl;
        cout<<"english:"<<english<<endl;
        cout<<"science:"<<science<<endl;

    }
    int avg()
    {
        return (maths+english+science)/3;
    }
};

int main()
{
student s1("sanyam shah",43,56,54);
s1.getinfo();
cout<<"average is :"<<s1.avg()<<endl;
}
