// NAITIK - 241477
#include <iostream>
using namespace std;
inline int add(int a, int b){ 
return a+b;
 }
inline int sub(int a, int b){ 
return a-b;
 }
int main(){
    int x=10, y=5;
    cout << "Sum: " << add(x,y) << endl;
    cout << "Diff: " << sub(x,y) << endl;
    return 0;
}
