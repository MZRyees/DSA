#include <iostream>
using namespace std;

int main() {
    int a[5] = {64, 25, 12, 22, 11};
    int n = 5;

    for (int i = 0; i < n - 1; i++) {
        int min = i;                      // assume position i has the smallest

        for (int j = i + 1; j < n; j++) { // search the rest
            if (a[j] < a[min]) {
                min = j;                  // remember the smaller one
            }
        }

        // swap the smallest with position i
        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}