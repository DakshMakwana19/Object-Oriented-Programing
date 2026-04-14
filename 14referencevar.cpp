#include<iostream>
using namespace std;
int main()
{
    int x=10;
    int &y=x;
    cout<<"Value of x: "<<x<<endl;
    cout<<"Value of y: "<<y<<endl;
    y=20;
    cout<<"Value of x after changing y: "<<x<<endl;
    cout<<"Value of y after changing y: "<<y<<endl;
    return 0;
}