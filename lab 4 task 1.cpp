#include<iostream>
#include <string>
using namespace std;
class employee{
    private:
    int id;
    string name;
    float salary;
    public:
    employee(){
        id=0;
        name="";
        salary=0.0;
        cout<<"default constructor called"<<endl;
    }
    }
    void display(){
        cout<<"id: "<<id<<endl;
        cout<<"name: "<<name<<endl;
        cout<<"salary: "<<salary<<endl;
    }
};
int main(){
    employee e1;
    e1.display();
    return 0;
}