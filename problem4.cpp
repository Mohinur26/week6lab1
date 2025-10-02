#include <iostream>
using namespace std;

void fun(float r) {
    cout<<"circumference is "<<2*3.14*r<<endl;
    cout<<"area is "<<3.14*r*r<<endl;

}

void fun(float a, float b) {
    cout<<"area is "<<a*b<<endl;
    cout<<"perimeter is "<<2*(a+b)<<endl;
}

int main() {
    float r;
    cout<<"enter radius"<<endl;
    cin>>r;
    fun(r);


    float a, b;
    cout<<"enter height and width"<<endl;
    cin>>a>>b;
    fun(a,b);
    return 0;

}