#include<iostream>
#include<string>
using namespace std;
class student{
    string name;
    int roll;
    float marks;
    public:
    void getdata(){
        cout<<"Enter name: ";
        cin>>name;
        cout<<"Enter roll number: ";
        cin>>roll;
        cout<<"Enter marks: ";
        cin>>marks;
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Roll number: "<<roll<<endl;
        cout<<"Marks: "<<marks<<endl;
    }
};
int main(){
    student s1;
    s1.getdata();
    s1.display();
    return 0;
}