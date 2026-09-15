#include<iostream>
using namespace std;
class person{
    public:
    string name;
    int age;

    
    


};
class student: public person{
    public:
    int rollNo;

    
    

        
        
        
    
};
 class grandstudent :public student{
public:
string researchArea;
 };
int main()
{
grandstudent s1;
s1.name="tony stark";
s1.age=22;
s1.rollNo=11;
s1.researchArea="quantum physics";

cout<<s1.name<<endl;
cout<<s1.age<<endl;
cout<<s1.rollNo<<endl;
cout<<s1.researchArea<<endl;


}