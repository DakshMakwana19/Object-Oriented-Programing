#include<iostream>
using namespace std;
//class does not occupy memory but object occupy memory
class student{
    public:
    int roll;
    string name;
    //these is member function of class student
    void setdata(int r, string n)
    {
        roll=r;
        name=n;
    }
    
    void datadisplay(){
        cout<<"Roll: "<<roll<<endl;
        cout<<"Name: "<<name<<endl; 
    }

};
int main()
{//object of class student
    student s1;
    s1.setdata(1,"shrey");
    s1.datadisplay();
    return 0;
}