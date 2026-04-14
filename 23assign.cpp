#include<iostream>
using namespace std;
class time{
    int hour;
    int sec;
    public:
    void getdata(int h,int r){
        hour=h;
        sec=r;

    }
    void display(){
        cout<<hour<<"hour"<<sec<<"Second"<<endl;

    }
    time operator+(time t){
        time temp;
        temp.sec=sec+t.sec;
        temp.hour=hour+t.hour+temp.sec/60;
        temp.sec=temp.sec%60;
        return temp;
    }
};
int main()
{
    time t1,t2,t3;
    t1.getdata(10,40);
    t2.getdata(20,59);
    t3=t1+t2;
    t3.display();
    return 0;
}