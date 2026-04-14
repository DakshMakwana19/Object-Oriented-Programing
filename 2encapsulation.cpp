//encapsulation in the code is roll number(means wraping data and functions together in a single unit) and we are using public access specifier to access the private data member roll through public member function setdata and display.
#include<iostream>
using namespace std;
class data{
    private:
    int roll;
    public:
    void setdata(int r)
    {
        roll=r;
    }
    void display(){
        cout<<"Roll: "<<roll<<endl;
    }
};
int main()
{
    data d1;
    d1.setdata(1);
    d1.display();
    return 0;
}