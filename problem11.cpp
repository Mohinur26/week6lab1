#include <iostream>
using namespace std;

void displayEven(int number) {
    while (number > 0) {
        int digit = number % 10;
        if (digit % 2 == 0) cout << digit << " ";
        number /= 10;
    }
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;
    cout << "Even digits: ";
    displayEven(num);
    return 0;
}
