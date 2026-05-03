#include<iostream>
#include<string>
using namespace std;
class voter{
    string name;
    int age;
    public:
    void setdata();
    bool checkeligibility();
};
void voter::setdata(){
    cout<<"Enter name: ";
    cin>>name;
    cout<<"Enter age: ";
    cin>>age;
}
bool voter::checkeligibility(){
    if(age>=18){
        return true;
    }
    else{
        return false;
    }
}int main(){
    voter v;
    v.setdata();
    if(v.checkeligibility()){
        cout<<"You are eligible to vote."<<endl;
    }
    else{
        cout<<"You are not eligible to vote."<<endl;
    }
    return 0;
}