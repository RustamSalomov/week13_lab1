#include <iostream>
using namespace std;
void setToHundred(int** p) {
   **p=100;
}
int main() {
    int n;
    cout<<"Enter the number";
    cin>>n;
    int *ptr = &n;
    setToHundred(&ptr);
    cout<<n;
}
