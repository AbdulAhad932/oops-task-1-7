#include<iostream>
#include <string>
using namespace std;
class person{
    protected:
    string name;
    int age;
    public:
    void setpersondata(){
        cout<<"enter name: ";
        cin>>name;
        cout<<"enter age: ";
        cin>>age;
        cin.ignore();
    }
    void displaypersondata(){
        cout<<"name: "<<name<<endl;
        cout<<"age: "<<age<<endl;
    }
};
class student:public person{
    private:
    int studentid;
    public:
    void setstudentdata(){
        cout<<"enter student id: ";
        cin>>studentid;
    }
    void displaystudentdata(){
        cout<<"student id: "<<studentid<<endl;
    }
};
int main(){
    student s1,s2,s3;
    cout<<"enter details of student 1: "<<endl;
    s1.setpersondata();
    s1.setstudentdata();
    cout<<"enter details of student 2: "<<endl;
    s2.setpersondata();
    s2.setstudentdata();
    cout<<"enter details of student 3: "<<endl;
    s3.setpersondata();
    s3.setstudentdata();
    cout<<"details of student 1: "<<endl;
    s1.displaypersondata();
    s1.displaystudentdata();
    cout<<"details of student 2: "<<endl;
    s2.displaypersondata();
    s2.displaystudentdata();
    cout<<"details of student 3: "<<endl;
    s3.displaypersondata();
    s3.displaystudentdata();
     return 0;
}