#include <iostream>
using namespace std;
void swapNum(int &num1, int &num2) {
    num1=num1+num2;
    num2=num1-num2;
    num1=num1-num2;
}
int main() {
    int num1=10, num2=20;
    cout<<"before swap: num1 is"<<num1<<endl;
    cout<<"before swap: num2 is"<<num2<<endl;
    swapNum(num1, num2);
    cout<<"after swap: num1 is"<<num1<<endl;
    cout<<"after swap: num2 is"<<num2<<endl;
    return 0;

}