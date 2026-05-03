#include<iostream>
using namespace std;
using namespace std;
struct student{
    string firstname;
    string lastname;
    int rollno;
    float marks;
    void display(){
        cout<<"First Name: "<<firstname<<endl;
        cout<<"Last Name: "<<lastname<<endl;
        cout<<"Roll No: "<<rollno<<endl;
        cout<<"Marks: "<<marks<<endl;
    }
}
int main(){
    int n;
    cout<<"Enter the number of students: ";
    cin>>n;
    for(int i=0;i<n;i++){
        student s;
        cout<<"Enter first name: ";
        cin>>s.firstname;
        cout<<"Enter last name: ";
        cin>>s.lastname;
        cout<<"Enter roll no: ";
        cin>>s.rollno;
        cout<<"Enter marks: ";
        cin>>s.marks;
        s.display();
    }
    for(int i=0;i<n;i++){
        student[i].display();
    }
    return 0;
}