// NAITIK - 241477
#include <iostream>
using namespace std;
class A { public: void dispA() { cout << "A "; } };
class B : public A { public: void dispB() { cout << "B "; } }; // Single
class C { public: void dispC() { cout << "C "; } };
class D : public B, public C { }; // Multiple/Hybrid
int main(){
    D obj;
    obj.dispA(); obj.dispB(); obj.dispC();
    cout << "\nInheritance demonstrated.";
    return 0;
}
