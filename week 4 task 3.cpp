#include <iostream>
#include <string>
using namespace std;
class employee{
    protected:
    string name;
    double salary;
    public:
    void setemployeedata(){
        cout<<"enter name: ";
        cin>>name;
        cout<<"enter salary: ";
        cin>>salary;
    }
    void display employeedata(){
        cout<<"name: "<<name<<endl;
        cout<<"salary: "<<salary<<endl;
    }
};
class developer:public employee{
    private:
    string programminglanguage;
    public:
    void setdeveloperdetails(){
        setemployeedata();
        cout<<"enter programming language: ";
        cin>>programminglanguage;
    }
    void displaydeveloperdetails(){
        displayemployeedata();
        cout<<"programming language: "<<programminglanguage<<endl;
    }
};
class designer:public employee{
    private:
    string designsoftware;
    public:
    void setdesignerdetails(){
        setemployeedata();
        cout<<"enter design software: ";
        cin>>designsoftware;
    }
    void displaydesignerdetails(){
        displayemployeedata();
        cout<<"design software: "<<designsoftware<<endl;
    }
};
int main(){
    developer d1;
    designer d2;
    cout<<"enter details of developer: "<<endl;
    d1.setdeveloperdetails();
    cout<<"enter details of designer: "<<endl;
    d2.setdesignerdetails();
    cout<<"details of developer: "<<endl;
    d1.displaydeveloperdetails();
    cout<<"details of designer: "<<endl;
    d2.displaydesignerdetails();
    return 0;
}