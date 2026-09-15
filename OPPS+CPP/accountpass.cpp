#include<iostream>
#include<string>
using namespace std;
class  account{
    private:
    double salary;
    string password;
    public:
    account()// non paramrtrised constructor because there is no parameter inside the function......
    {
      bank_name="SBI";//constructor
    }
    string accountName;
    int accountNumber;
    string bank_name;

void setsalary(double newsalary)
{
    salary=newsalary;
}
double getsalary()
{
    return salary;
}
void setpassword(string newpassword)
{
    password=newpassword;
}
string getpassword()
{
    return password;
}
};

int main()
{
account m1;//creating an object 
{
    m1.accountName="Teesha_shah";
    m1.accountNumber=40196812345;
    m1.setsalary(100000);
    m1.setpassword("teesha@0706");

    cout<<m1.bank_name<<endl;
    cout<<m1.accountName<<endl;
    cout<<m1.accountNumber<<endl;
    cout<<m1.getsalary()<<endl;
    cout<<m1.getpassword()<<endl;
   



}
    return 0;
}
