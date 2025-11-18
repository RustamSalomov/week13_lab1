#include <iostream>
using namespace std;
int* finMax(int* arr, int size) {
    int* max = arr;
    for (int* p = arr+1; p < arr+size; p++) {
        if (*max < *p) {
            max = p;
        }
    }
    return max;
}
int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin>>*(arr+i);
    }
    cout<<*finMax(arr, n)<<endl;
    return 0;
}
