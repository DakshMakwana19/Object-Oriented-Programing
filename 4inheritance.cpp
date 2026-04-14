#include<iostream>
using namespace std;
class student{
    public:
    int roll;
    string name;
    
    void setdata(int r, string n)
    {
        roll=r;
        name=n;
    }
};
class stdisplay:public student{
    public:
    void datadisplay(){
        cout<<"Roll: "<<roll<<endl;
        cout<<"Name: "<<name<<endl; 
    }
};
int main()
{
    stdisplay s1;
    s1.setdata(1,"jevin");
    s1.datadisplay();
    return 0;
}