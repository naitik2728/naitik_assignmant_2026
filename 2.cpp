// NAITIK - 241477
#include <iostream>
using namespace std;
float si(float p, int t, float r = 5.5){
    return (p*r*t)/100;
}
int main(){
    cout << "Interest (Default Rate): " << si(1000, 2) << endl;
    cout << "Interest (Custom Rate): " << si(1000, 2, 8.0) << endl;
    return 0;
}
