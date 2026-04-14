#include<iostream>
using namespace std;
class human{
    protected:
    string name;
    int age;
    public:
    human(string n,int a){
        name=n;
        age=a;
    }
};
class employee:public human{
    protected:
    int empid;
    int salary;
    public:
    employee(string n,int a,int e,int s):human(n,a){
        empid=e;
        salary=s;
    }

};
class manager:public employee{
    string department;
    public:
    manager(string n,int a,int e,int s,string d):employee(n,a,e,s){
        department=d;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Emp ID: "<<empid<<endl;
        cout<<"Salary: "<<salary<<endl;
        cout<<"Department: "<<department<<endl;
    }
};
int main()
{
    manager m1("daksh",30,103,400000,"IT");
    m1.display();
    return 0;
}