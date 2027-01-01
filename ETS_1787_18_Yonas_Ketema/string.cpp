#include <iostream>
using namespace std;

int main() {
    char name[100];

    cout << "Enter your full name: ";
    cin.getline(name, 100);

    cout << "Your full name is: " << name << endl;
    return 0;
}
