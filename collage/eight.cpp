#include <iostream>
#include <algorithm>
using namespace std;

int linearSearch(int a[], int n, int key) {
    for (int i = 0; i < n; i++)
        if (a[i] == key) return i;
    return -1;
}

int binarySearch(int a[], int n, int key) {
    int l = 0, h = n - 1;
    while (l <= h) {
        int m = (l + h) / 2;
        if (a[m] == key) return m;
        if (key < a[m]) h = m - 1;
        else l = m + 1;
    }
    return -1;
}

int main() {
    int a[100], n, key, ch;
    cout << "Enter size: ";
    cin >> n;
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "Enter key to search: ";
    cin >> key;

    cout << "1.Linear  2.Binary\nChoice: ";
    cin >> ch;

    int res = -1;
    if (ch == 1) res = linearSearch(a, n, key);
    else {
        sort(a, a + n); // required for binary search
        res = binarySearch(a, n, key);
    }

    if (res != -1) cout << "Found at index " << res << endl;
    else cout << "Not found\n";

    return 0;
}
