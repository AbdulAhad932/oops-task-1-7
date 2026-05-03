#include<iostream>
#include<string>
using namespace std;
class person{
    string name;
    int age;
    public:
    void getdata(){
        cout<<"enter name: ";
        cin>>name;
        cout<<"enter age: ";
        cin>>age;
    }
    void display(){
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<age<<endl;
    }
};
class employee:public person{
    protected:
    int empid;
    public:
    void set employee(){
        cout<<"enter employee id: ";
        cin>>empid;
    }
    void display employee(){
        cout<<"employee id: "<<empid<<endl;
    }
};
class manager:public employee{
    private:
    string department;
    public:
    void set manager(){
        cout<<"enter department: ";
        cin>>department;
    }
    int main(){
        manager m1;
        m1.getdata();
        m1.set employee();
        m1.set manager();
        cout<<"object 1: "<<endl;
        m1.display();
        m1.display employee();
        m1.display manager();
        return 0;
    }
};