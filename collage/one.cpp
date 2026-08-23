// name : Prashant Vaishnav;
// enrolment no : 202303103510277
// Practical 1 
// Aim : Implementation of Array operations - Insert, Delete, Search, Update, and Display
#include <iostream>
using namespace std;

void displayArray(int arr[], int n) {
    cout << "Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void insertElement(int arr[], int &n, int pos, int ele) {
    if (pos < 0 || pos > n || n >= 100) {
        cout << "Invalid position or array is full." << endl;
        return;
    }
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = ele;
    n++;
    displayArray(arr, n);
}

void deleteElement(int arr[], int &n, int pos) {
    if (pos < 0 || pos >= n) {
        cout << "Invalid position." << endl;
        return;
    }
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
    displayArray(arr, n);
}

void updateElement(int arr[], int n, int pos, int ele) {
    if (pos < 0 || pos >= n) {
        cout << "Invalid position." << endl;
        return;
    }
    arr[pos] = ele;
    displayArray(arr, n);
}

int searchElement(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[100], n;
    cout << "Enter size of array: ";
    cin >> n;

    if (n > 100) {
        cout << "Size exceeds limit!" << endl;
        return 0;
    }

    cout << "Enter elements of array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int choice;
    do {
        cout << "\nMenu:\n1. Insert\n2. Delete\n3. Update\n4. Search\n5. Display\n6. Exit\nEnter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                int pos, ele;
                cout << "Enter position and element to insert: ";
                cin >> pos >> ele;
                insertElement(arr, n, pos, ele);
                break;
            }
            case 2: {
                int pos;
                cout << "Enter position to delete: ";
                cin >> pos;
                deleteElement(arr, n, pos);
                break;
            }
            case 3: {
                int pos, ele;
                cout << "Enter position and new element to update: ";
                cin >> pos >> ele;
                updateElement(arr, n, pos, ele);
                break;
            }
            case 4: {
                int ele;
                cout << "Enter element to search: ";
                cin >> ele;
                int pos = searchElement(arr, n, ele);
                if (pos != -1) {
                    cout << "Element found at position " << pos << endl;
                } else {
                    cout << "Element not found." << endl;
                }
                break;
            }
            case 5:
                displayArray(arr, n);
                break;
            case 6:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    } while (choice != 6);

    return 0;
}
