#include<iostream>
using namespace std;
class data{
    int roll;
    string name;
    public:
    //parameterized constructor
    data(int r, string n)
    {
        roll=r;
        name=n;
    }
    
    //default constructor
    data()
    {
        roll=0;
        name="Unknown";
    }
    void display(){
        cout<<"Roll: "<<roll<<endl;
        cout<<"Name: "<<name<<endl;
    }
    //copy constructor
    data(data &d)
    {
        roll=d.roll;
        name=d.name;
    }

};
int main()
{
    data d1(1,"jevin");
    data d2;
    data d3(d1);
    cout<<"Data 1: "<<endl;
    d1.display();
    cout<<"Data 2: "<<endl;
    d2.display();
    cout<<"Data 3: "<<endl;
    d3.display();
    return 0;
}
