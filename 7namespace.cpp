#include<iostream>
using namespace std;
namespace A{
    void display(){
        cout<<"This is namespace A"<<endl;
    }
};
namespace B{
    void display(){
        cout<<"This is namespace B"<<endl;
    }
};
int main()
{
    A::display();
    B::display();
    return 0;
}