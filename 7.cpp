// NAITIK - 241477
#include <iostream>
using namespace std;
class Num {
    int n;
public:
    Num(int x=0) : n(x) {}
    Num operator+(Num obj) { return Num(n + obj.n); }
    Num operator-(Num obj) { return Num(n - obj.n); }
    void operator++() { n++; }
    bool operator==(Num obj) { return n == obj.n; }
    friend ostream& operator<<(ostream &out, Num &obj) { out << obj.n; return out; }
};
int main(){
    Num n1(10), n2(5);
    Num n3 = n1 + n2;
    cout << "Sum: " << n3 << endl;
    cout << "Compare: " << (n1 == n2) << endl;
    return 0;
}
