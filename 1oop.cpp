#include<iostream>
using namespace std;
class data{
 int roll;
 string name;
 public:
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
{
    data d1;
    d1.setdata(1,"jevin");
    d1.datadisplay();
    return 0;
}