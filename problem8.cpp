#include <iostream>
using namespace std;
void something(int a, int b, int c) {
    int maximum = max(a, max(b, c));
    int minimum = min(a, min(b, c));
    cout << "Maximum is: " << maximum << endl;
    cout << "Minimum is: " << minimum << endl;
}
int main() {
    int a, b, c;
    cout << "Enter 3 numbers: ";
    cin >> a >> b >> c;
    something(a, b, c);
    return 0;
}
