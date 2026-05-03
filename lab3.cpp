#include<iostream>
#include<string>
using namespace std;
class product{
    private:
    string name;
    double price;
    int quantity;
    public:
    void setname(string n){
        if(n.length()>0){
            name=n;
        }
        else{
            cout<<"invalid name"<<endl;
        }
    }
    void setprice(double p){
        if(p>0){
            cout<<"invalid price"<<endl;
        }
        else{
            price=p;
        }
    }
    void setquantity(int q){
        if(q<0){
            cout<<"invalid quantity"<<endl;
        }
        else{
            quantity=q;
        }
    }
}
string getname(){
    return name;
}
double getprice(){
    return price;
}
int getquantity(){
    return quantity;
}
};
int main(){
    product p;
    p.setname("laptop");
    p.setprice(1000);
    p.setquantity(5);
    cout<<"product name: "<<p.getname()<<endl;
    cout<<"product price: "<<p.getprice()<<endl;
    cout<<"product quantity: "<<p.getquantity()<<endl;

}