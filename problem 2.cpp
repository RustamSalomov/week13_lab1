#include <iostream>
using namespace std;
void swapRef(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    cout<<a<<" "<<b<<endl;
}
void swapPtr(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    cout<<*a<<" "<<*b<<endl;
}
int main() {
    int a, b;
    cout<<"Enter a number: ";
    cin>>a;
    cout<<"Enter a number: ";
    cin>>b;
    swapRef(a, b);
}
