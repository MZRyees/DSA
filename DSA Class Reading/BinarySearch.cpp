#include <iostream>
using namespace std;

int main() {
    int a[5] = {11, 12, 22, 25, 64};   // must be sorted
    int target = 25;

    int low = 0;
    int high = 4;                      // last position
    int found = -1;                    // -1 means not found

    while (low <= high) {
        int mid = (low + high) / 2;    // middle position

        if (a[mid] == target) {
            found = mid;               // got it
            break;
        } else if (a[mid] < target) {
            low = mid + 1;             // search the right half
        } else {
            high = mid - 1;            // search the left half
        }
    }

    if (found != -1) {
        cout << "Found at index " << found;
    } else {
        cout << "Not found";
    }
}