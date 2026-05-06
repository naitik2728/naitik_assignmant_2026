// NAITIK - 241477
#include <iostream>
using namespace std;
int calc(int a, int b) { return a+b; } // sum
float calc(float r) { return 3.14*r*r; } // area
int calc(int l, int b, int h) { return l*b*h; } // volume
int main(){
    cout << "Sum: " << calc(10, 20) << endl;
    cout << "Area: " << calc(5.0f) << endl;
    cout << "Volume: " << calc(2, 3, 4) << endl;
    return 0;
}
