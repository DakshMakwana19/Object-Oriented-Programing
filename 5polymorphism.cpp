#include <iostream>
using namespace std;
class add{
    int a,b,c;
    public:
    void sum(int a, int b)
    {
        cout<<"Sum: "<<a+b<<endl;
    }
    void sum(int a, int b, int c)
    {
        cout<<"Sum: "<<a+b+c<<endl;
    }
};
int main()
{
    add a1;
    a1.sum(1,2);
    a1.sum(1,2,3);
    return 0;
}