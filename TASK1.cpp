#include <iostream>

using namespace std;

void printArray(const int arr[], int n) {
    cout << "[";
    for (int i = 0; i < n; ++i) {
        cout << arr[i];
        if (i + 1 < n) cout << ", ";
    }
    cout << "]";
}

void copyArray(const int src[], int dest[], int n) {
    for (int i = 0; i < n; ++i) {
        dest[i] = src[i];
    }
}

// Required signature
void bubbleSort(int arr[], int n) {
    long long comparisons = 0;
    long long swaps = 0;

    for (int pass = 0; pass < n - 1; ++pass) {
        for (int j = 0; j < n - 1 - pass; ++j) {
            ++comparisons;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                ++swaps;
            }
        }
        cout << "  After pass " << (pass + 1) << ": ";
        printArray(arr, n);
        cout << "\n";
    }

    cout << "Normal Bubble Sort -> Comparisons: " << comparisons
        << ", Swaps: " << swaps << "\n";
}

// Required signature
void bubbleSortOptimized(int arr[], int n) {
    long long comparisons = 0;
    long long swaps = 0;

    for (int pass = 0; pass < n - 1; ++pass) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - pass; ++j) {
            ++comparisons;
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                ++swaps;
                swapped = true;
            }
        }
        cout << "  After pass " << (pass + 1) << ": ";
        printArray(arr, n);
        if (!swapped) {
            cout << " (no swaps -> early exit)";
        }
        cout << "\n";

        if (!swapped) {
            break;
        }
    }

    cout << "Optimized Bubble Sort -> Comparisons: " << comparisons
        << ", Swaps: " << swaps << "\n";
}

int main() {
    const int n = 5;
    int mixed[n] = { 6, 2, 4, 5, 1 };
    int sorted[n] = { 1, 2, 4, 5, 6 };
    int work[n];

    cout << "=== Task 1: Mixed Input {6, 2, 4, 5, 1} ===\n";
    copyArray(mixed, work, n);
    bubbleSort(work, n);

    cout << "\n";
    copyArray(mixed, work, n);
    bubbleSortOptimized(work, n);

    cout << "\n=== Task 1: Sorted Input {1, 2, 4, 5, 6} ===\n";
    copyArray(sorted, work, n);
    bubbleSort(work, n);

    cout << "\n";
    copyArray(sorted, work, n);
    bubbleSortOptimized(work, n);

    return 0;
}