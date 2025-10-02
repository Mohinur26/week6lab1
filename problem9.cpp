#include <iostream>
using namespace std;
double sum(double a, double b) {
    return a + b;
}
double subtract(double a, double b) {
    return a - b;
}
double product(double a, double b) {
    return a * b;
}
double division(double a, double b) {
    return a / b;
}
int main() {
    double a, b;
    cout << "Enter 2 numbers: ";
    cin >> a >> b;
    cout <<"sum is "<< sum(a, b) << endl;
    cout <<"subtract is "<< subtract(a, b) << endl;
    cout <<"product is "<< product(a, b) << endl;
    cout <<"division is "<< division(a, b) << endl;
    return 0;

}