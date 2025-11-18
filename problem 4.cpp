#include <iostream>
using namespace std;
void fixNeg(int* arr, int size) {
    int* p = arr;
    int* end = arr + size;
    while (p < end) {
        if (*p < 0) {
            *p = 0;
        }
        p++;
    }
}
int main() {
    int size;
    cout<<"Enter size of array: ";
    cin>>size;
    int arr[size];
    for (int i = 0;i<size;i++) {
        cin>>arr[i];
    }
    fixNeg(arr, size);
    for (int* p= arr;p<arr+size;p++) {
        cout<<*p<<" ";
    }
}
