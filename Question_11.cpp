#include <iostream>
#include <algorithm>
using namespace std;
int findPivot(int arr[], int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);

    return i + 1;
}
void sortArray(int arr[], int low, int high) {
    if (low < high) {
        int p = findPivot(arr, low, high);

        sortArray(arr, low, p - 1);
        sortArray(arr, p + 1, high);
    }
}
int main() {
    int arr[] = {50, 20, 40, 10, 30};
    int n = 5;
    cout << "Before Sorting: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    sortArray(arr, 0, n - 1);
    cout << "\nAfter Quick Sort: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}