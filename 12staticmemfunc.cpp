#include<iostream>
using namespace std;
class data{
    public:
    static int x;
    //static member function declaration
    static void sdata(){
        cout<<x<<endl;
    }

};
int data::x=10; //static data member definition and initialization
int main()
{
    data::sdata(); //accessing static member function using class name
    return 0;
}
