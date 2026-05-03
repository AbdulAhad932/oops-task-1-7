#include <iostream>
#include <string>
using namespace std;
class bankaccount{
    private:
    string name;
    int accountnumber;
    double balance;
    public:
    bankaccount(string n,int a,double b){
        name=n;
        accountnumber=a;
        balance=b;
    }
    void deposit(double amount){
        balance+=amount;
        cout<<"Deposit successful. New balance: "<<balance<<endl;
    }
    void withdraw(double amount){
        if(amount>balance){
            cout<<"Insufficient funds. Withdrawal failed."<<endl;
        }else{
            balance-=amount;
            cout<<"Withdrawal successful. New balance: "<<balance<<endl;
        }
    }
    void display(){
        cout<<"Account Holder: "<<name<<endl;
        cout<<"Account Number: "<<accountnumber<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
};
int main(){
    bankaccount account1("John Doe",123456,1000.0);
    account1.display();
    return 0;
}