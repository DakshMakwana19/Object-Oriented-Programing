#include<iostream>
using namespace std;
class data{
    public:
    void show(){
        cout<<"Dynamic memory allocation using class"<<endl;    

    }


};
int main()
{
    data *d;//pointer of class data
    d=new data;//dynamically allocating memory for object of class data
    d->show();
    delete d;//delete dynamically allocated memory
    return 0;

}