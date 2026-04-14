#include<iostream>
using namespace std;
class data{
public:
    data()
    {
        cout<<"Constructor is called"<<endl;
    }
    ~data()
    {
        cout<<"Destructor is called"<<endl;
    }
};
int main()
{
    data d1;
    return 0;
}