#include<iostream>
using namespace std;
class youtuber{
    public:
    int subscribers;
    void content(){
        cout<<"Creating content for youtube"<<endl;
    }
};
class programmer{
    public:
    int linesofcode;
    void code(){
        cout<<"Coding is fun"<<endl;
    }
};
class human:public youtuber,public programmer{
    public:
    int age;
    human(int a,int s,int l){
        age=a;
        subscribers=s;
        linesofcode=l;
    }

    void display(){
        cout<<"Age: "<<age<<endl;
        cout<<"Subscribers: "<<subscribers<<endl;   
        cout<<"Lines of code: "<<linesofcode<<endl;
        youtuber::content();
        programmer::code();
    }
};
int main()
{
    human h1(25,1000000,500);
    
    h1.display();
    return 0;
}