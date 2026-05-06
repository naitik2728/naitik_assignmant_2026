// NAITIK - 241477
#include <iostream>
using namespace std;
class Fixed {
    float val;
public:
    Fixed(float v) { val = v; }
    void show() { cout << "Value: " << val << endl; }
};
int main(){
    float input = 45.67;
    Fixed *f = new Fixed(input);
    f->show();
    delete f;
    return 0;
}
