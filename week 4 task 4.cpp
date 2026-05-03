#include<iostream>
using namespace std;
class printer{
    public:
    void display(){
        cout<<"This is a printer class."<<endl;
    }
};
class scanner{
    public:
    void display(){
        cout<<"This is a scanner class."<<endl;
    }
};
class photocopier:public printer, public scanner{
    public:
    int area(){
        return 10*20;
    }
};
int main(){
    photocopier r1, r2, r3;
    cout<<"object 1: "<<r1.area()<<endl;
    r1.display();
    cout<<"object 2: "<<r2.area()<<endl;
    r2.display();
    cout<<"object 3: "<<r3.area()<<endl;
    r3.display();
    return 0;
}