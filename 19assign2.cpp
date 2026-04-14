#include<iostream>
using namespace std;
class vehicle{
    int speed,price;
    public:
    void getdata(int s,int p){
        speed=s;
        price=p;
    }
    void display(){
        cout<<"speed:"<<speed<<endl;
        cout<<"Price:"<<price<<endl;
    }
};
int main()
{
    vehicle a1,a2;
    a1.getdata(159,140000);
    a2.getdata(250,900000);
    cout<<"vehicle 1:"<<endl;
    a1.display();
    cout<<"Vehicle 2:"<<endl;
    a2.display();
    return 0;
}