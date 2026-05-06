// NAITIK - 241477
#include <iostream>
using namespace std;
class Bank {
    float bal;
public:
    Bank() { bal = 500; }
    void dep(float a) { bal += a; }
    void show() { cout << "Balance: " << bal << endl; }
};
int main(){
    Bank b;
    b.dep(1000);
    b.show();
    return 0;
}
