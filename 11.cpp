// NAITIK - 241477
#include <iostream>
using namespace std;
class Engine {
public:
    void start() { cout << "Engine Started" << endl; }
};
class Car {
    Engine e; // Containership
public:
    void drive() { e.start(); cout << "Car is driving" << endl; }
};
int main(){
    Car myCar;
    myCar.drive();
    return 0;
}
