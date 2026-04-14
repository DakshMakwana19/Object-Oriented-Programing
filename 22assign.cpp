#include<iostream>
using namespace std;
class book{
    string book_title;
    string publisher;
    string author_name;
    int pages;
    public:
    void sbook(string b,string p,string a,int pa){
        book_title=b;
        publisher=p;
        author_name=a;
        pages=pa;
    }
    void display(){
        cout<<"Book Title:"<<book_title<<endl;
        cout<<"Publisher:"<<publisher<<endl;
        cout<<"Author Name:"<<author_name<<endl;
        cout<<"Pages:"<<pages<<endl;
    }
};
int main()
{ book b1;
    b1.sbook("ramayan","dont know","dont kow",500);
    b1.display();
    return 0;


    
}