#include <iostream>
using namespace std;

// Bubble Sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
}

// Selection Sort
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIdx = i;
        for (int j = i + 1; j < n; j++)
            if (arr[j] < arr[minIdx])
                minIdx = j;
        swap(arr[i], arr[minIdx]);
    }
}

// Merge Sort helpers
void merge(int arr[], int l, int m, int r) {
    int n1 = m - l + 1, n2 = r - m;
    int L[n1], R[n2];

    for (int i = 0; i < n1; i++) L[i] = arr[l + i];
    for (int i = 0; i < n2; i++) R[i] = arr[m + 1 + i];

    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2)
        arr[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) arr[k++] = L[i++];
    while (j < n2) arr[k++] = R[j++];
}

void mergeSort(int arr[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(arr, l, m);
        mergeSort(arr, m + 1, r);
        merge(arr, l, m, r);
    }
}

// Display array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << "\n";
}

int main() {
    int arr[100], n, choice;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) cin >> arr[i];

    do {
        cout << "\n1. Bubble Sort\n2. Selection Sort\n3. Merge Sort\n0. Exit\nEnter choice: ";
        cin >> choice;
        int temp[100];
        for (int i = 0; i < n; i++) temp[i] = arr[i];  // copy original

        switch (choice) {
            case 1:
                bubbleSort(temp, n);
                cout << "Bubble Sorted: ";
                printArray(temp, n);
                break;
            case 2:
                selectionSort(temp, n);
                cout << "Selection Sorted: ";
                printArray(temp, n);
                break;
            case 3:
                mergeSort(temp, 0, n - 1);
                cout << "Merge Sorted: ";
                printArray(temp, n);
                break;
        }
    } while (choice != 0);

    return 0;
}
