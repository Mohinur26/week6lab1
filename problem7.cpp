#include <iostream>
using namespace std;
int gcd(int num1, int num2) {
    int result=1;
    for (int i = 1; i <= min(num1,num2); i++) {
        if (num1 % i == 0 && num2 % i == 0) {
            result = i;

        }
    }
    return result;
    }
int main() {
    int num1, num2;
    cout << "enter two numbers" << endl;
    cin>>num1>>num2;
    cout << "GCD is " << gcd(num1, num2) << endl;
    return 0;
}