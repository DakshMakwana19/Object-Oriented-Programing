#include<iostream>
using namespace std;
class player{
    int wickets;
    int runs;
    public:
    void setdata(){
        cout<<"Enter Wicket:";
        cin>>wickets;
        cout<<"enter runs";
        cin>>runs;
    }
    void display(){
        cout<<"Player Wickets:"<<wickets<<endl;
        cout<<"Player Runs:"<<runs<<endl;
    }
};
int main()
{
    player p[3];
    for(int i=0;i<=3;i++)
    {
        cout<<"ENTER PLayer Detail:"<<endl;
        p[i].setdata();
    }
    for(int i=0;i<=3;i++){
        cout<<"Player Detail"<<i+1<<endl;
        p[i].display();
    }
    return 0;
}