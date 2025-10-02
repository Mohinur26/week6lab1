#include <iostream>
using namespace std;

void fun(float r) {
    cout<<"circumference is "<<2*3.14*r<<endl;
    cout<<"area is "<<3.14*r*r<<endl;

}
int main() {
    float r;
    cout<<"enter radius"<<endl;
    cin>>r;
    fun(r);
    return 0;

}