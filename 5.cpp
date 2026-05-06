// NAITIK - 241477
#include <iostream>
using namespace std;
class Box {
    int s;
public:
    Box() { s = 0; } // Default
    Box(int x) { s = x; } // Parameterized
    Box(Box &b) { s = b.s; } // Copy
    void disp() { cout << "Side: " << s << endl; }
};
int main(){
    Box b1; b1.disp();
    Box b2(10); b2.disp();
    Box b3(b2); b3.disp();
    return 0;
}
