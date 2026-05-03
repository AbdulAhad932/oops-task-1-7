#include<iostream>
using namespace std;
class rectangle
{
    private:
    int length;
    int width;
    public:
    rectangle()
    {
        length=1;
        width=1;
        cout<<"Default constructor called"<<endl;
    }
    rectangle(int l,int w)
    {
        length=l;
        width=w;
        cout<<"Parameterized constructor called"<<endl;
    }
    rectangle(float side)
    {
        length=side;
        width=side;
        cout<<"parameter constructor called"<<endl;
    }
    float area()
    {
        return length*width;
    }
    void display()
    {
        cout<<"Length: "<<length<<endl;
        cout<<"Width: "<<width<<endl;
    }
};
int main(){
    cout<<"object 1:"<<endl;
    rectangle r1;
    r1.display();
    cout<<"object 2: "<<r1.area()<<endl;
    r2.display();
    cout<<"object 3: "<<r3.area()<<endl;
    r3.display();

}