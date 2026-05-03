#include <iostream>
#include <string>
using namespace std;
struct Student {
    string firstname;
    string lastname;
    int rollno;
    float marks;
    void display() {
        cout << "Name: " << firstname << " " << lastname << endl;
        cout << "Roll No: " << rollno << endl;
        cout << "Marks: " << marks << endl;
    }
};
int main(){
    Student s1;
    s1.firstname = "John";
    s1.lastname = "Doe";
    s1.rollno = 1;
    s1.marks = 85.5;
    s1.display();
    return 0;
}