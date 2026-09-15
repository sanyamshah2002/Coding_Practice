#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int rollNo;


};
class teacher{
 public :
     string subject;
     double salary;
};

class  TA:public student,public teacher{

};

int main()
{
    TA t1;
    t1.name="mario";
    t1.rollNo=11;
    t1.subject="history";
    t1.salary=500000;

   

    cout<<"name:"<<t1.name<<endl;
    
  
        cout<<"rollNo:"<<t1.rollNo<<endl;
          cout<<"subject:"<<t1.subject<<endl;
            cout<<"salary:"<<t1.salary<<endl;


    

}