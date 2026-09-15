//function overriding

#include<iostream>
using namespace std;

class car{
    public:
    string Colour;
    double price;

void vehicle()
{
cout<<"black volvo car";
}

};
class bike :public car{
    public:
    void vehicle()
    {
        cout<<"m15 sports bike";
    }


};

int main()
{
    bike b1;
    b1.vehicle();

}