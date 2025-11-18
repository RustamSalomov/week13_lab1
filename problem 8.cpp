#include <iostream>
using namespace std;
void reverseArr(int** arr, int size) {
    int* start = *arr;
    int* end = *arr+size-1 ;
    while(start<end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}
int main() {
    int n;
    cout<<"Enter number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements: ";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }
    int *ptr = arr;
   reverseArr(&ptr, n);
    for(int i=0;i<n;i++) {
        cout<<arr[i]<<" ";
    }
}