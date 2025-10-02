#include <iostream>
using namespace std;
float Acceleration(float v1, float v2, float t) {
    return (v2-v1)/t;
}
int main() {
    float v1, v2, t;
    cout <<"enter v1, v2 and t in order"<<endl;

    cin >> v1 >> v2>>t;
    cout << "a linear acceleration is "<<Acceleration(v1,v2,t)<<endl;
    return 0;

}