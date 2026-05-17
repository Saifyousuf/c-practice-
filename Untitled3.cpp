#include <iostream>
using namespace std;

int main() {

    // 1. Initialize the array
    int arr[] = {7, 2, 1, 45, 20, 29, 25, 15};

    // 2. Calculate the size of the array
    int size = sizeof(arr) / sizeof(arr[0]);
    cout << "Array Size: " << size << endl;

    // 3. Bubble Sort (Ascending Order)
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // 4. Display the sorted array
    cout << "Sorted Array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // 5. Find smallest and largest elements
    int smallest = arr[0];
    int largest = arr[size - 1];

    cout << "Smallest Element: " << smallest << endl;
    cout << "Largest Element: " << largest << endl;

    return 0;
}
