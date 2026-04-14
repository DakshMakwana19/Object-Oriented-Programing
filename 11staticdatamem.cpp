#include<iostream>
using namespace std;
class data{
    public:
    static int count; //static data member declaration
   

};
int data::count=0; //static data member definition and initialization
int main()
{
    data d1,d2,d3;
   d1.count++;
   d2.count++;
    cout<<"Count: "<<data::count<<endl; //accessing static data member using class name 
    return 0;
}