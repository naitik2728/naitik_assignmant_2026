// NAITIK - 241477
#include <iostream>
using namespace std;
int main(){
    int choice; float amt;
    cout << "1. USD to INR\n2. INR to USD\nEnter choice: ";
    choice = 1; amt = 10;
    if(choice==1) cout << "INR: " << amt*83 << endl;
    else cout << "USD: " << amt/83 << endl;
    return 0;
}
