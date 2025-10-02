#include <iostream>
using namespace std;
int factorial(int n) {
    int result = 1;
   for (int i = 1; i <= n; i++) {
         result *= i;
   }
    return result;
    }
int main() {
    int n,i;
    cout<<"enter number"<<endl;
    cin>>n;
    cout<<"factorial is "<<factorial(n)<<endl;
    return 0;
}