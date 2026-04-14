//in the code it is showing car is start not the whole starting mechanism
#include<iostream>
using namespace std;
class car{
    public:
    void start(){
        cout<<"Car is start"<<endl;
    }
};
int main()
{
    car c1;
    c1.start();
    return 0;
}