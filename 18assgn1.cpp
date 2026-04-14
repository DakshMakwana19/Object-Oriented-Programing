#include<iostream>
using namespace std;
class employee{
    private:
    string name;
    int empid;
    int salary;
    public:
    void setdata(string n,int i,int s)
    {
        name=n;
        empid=i;
        salary=s;
    }
    void display(){
        cout<<"Name:"<<name<<endl;
        cout<<"Employee ID:"<<empid<<endl;
        cout<<"Salary:"<<salary<<endl;
    }

};
int main()
{
    employee e1;
    e1.setdata("Daksh",100,99999);
    e1.display();
    return 0;

}