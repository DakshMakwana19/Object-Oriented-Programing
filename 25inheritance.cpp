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
    void work(){
        cout<<"Human is working"<<endl;
    }
};
class student:public human{
    int rollno;
    int fees;
    public:
    student(string n,int a,int r,int f):human(n,a){
       
        rollno=r;
        fees=f;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Roll No: "<<rollno<<endl;
        cout<<"Fees: "<<fees<<endl;
    }
};
int main()
{
    student s1("John",20,101,5000);
    s1.work();
    s1.display();
    return 0;
}