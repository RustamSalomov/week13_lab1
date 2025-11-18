#include <iostream>
using namespace std;
void printIfValid(int* p) {
    if (p) {
        cout << *p << endl;
    } else {
        cout << "null" << endl;
    }
}
int main() {
    char input;
    int value;
    cout << "Enter an integer or 'n' for nullptr: ";
    cin >> input;
    int* ptr = nullptr;
    if (input != 'n') {
        value = input - '0';
        ptr = &value;
    }
    printIfValid(ptr);
    return 0;
}
