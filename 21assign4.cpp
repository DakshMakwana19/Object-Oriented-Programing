#include<iostream>
using namespace std;
class complex{
    int img1;
    int real1;
    public:
    void setcomplex(int r1,int i1)
    {
        real1=r1;
        img1=i1;
    
    }
    void display()
    {
        cout<<"Complex number: "<<real1<<"+"<<img1<<"i"<<endl;
    }
    void add(complex c1,complex c2)
    {
        real1=c1.real1+c2.real1;
        img1=c1.img1+c2.img1;
    }
};

int main()
{
    complex c1,c2,c3;
    c1.setcomplex(2,3);
    c2.setcomplex(4,5);
    c3.add(c1,c2);
    c3.display();
    return 0;
}
