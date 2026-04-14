#include<iostream>
using namespace std;
class add{
    int x,y,z;
    public:
    add(int x,int y)
    {
        cout<<x+y<<endl;
    }
    add(int x,int y,int z)
    {
        cout<<x+y+z<<endl;
    }
    add(float x,float y)
    {
        cout<<x+y<<endl;
    }
};
int main()
{
    add a1(10,20);
    add a2(10,20,30);
    add a3(10.5f,20.5f);
    return 0;
}
