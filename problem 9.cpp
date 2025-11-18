#include <iostream>
using namespace std;
void avg(const double* arr, int size, double* result) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    *result = sum / size;
}
int main() {
    double numbers[] = {2.5, 3.5, 4.0, 5.0};
    int n = sizeof(numbers) / sizeof(numbers[0]);
    double average;

    avg(numbers, n, &average);

    cout << "Average: " << average << endl;

    return 0;
}
