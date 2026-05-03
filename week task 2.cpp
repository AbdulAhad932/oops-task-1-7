#include<iostream>
using namespace std;
class rectangle{
    int length;
    int width;
    public:
    void set dimension();
    int area();
    int perimeter();
};
void rectangle::set dimension(){
    cout<<"Enter length and width of rectangle: ";
    cin>>length>>width;
}
int rectangle::area(){
    return length*width;
}
int rectangle::perimeter(){
    return 2*(length+width);
}
int main(){
    rectangle r;
    r.set dimension();
    cout<<"Area of rectangle: "<<r.area()<<endl;
    cout<<"Perimeter of rectangle: "<<r.perimeter()<<endl;
    return 0;
}