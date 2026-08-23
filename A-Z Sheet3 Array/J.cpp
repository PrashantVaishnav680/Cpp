#include <bits/stdc++.h>
using namespace std;

// complexity T(nlogn)for sort + O(n) = O(nlogn)
// S(n) = O(1)
// string Lucky(int n, int arr[]) {
//     sort(arr, arr + n);
//     int min = arr[0];
//     int count = 0;
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == min) {
//             count++;
//         }
//     }
//     if(count % 2 != 0) {
//         return "Lucky";
//     } else {
//         return "Unlucky";
//     }
// }


//T(n) and S(1)
string Lucky(int n, int arr[]) {
    int minVal = INT_MAX;
    int count = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] < minVal) {
            minVal = arr[i];
            count = 1;       // reset count
        } else if (arr[i] == minVal) {
            count++;
        }
    }

    return (count % 2 != 0) ? "Lucky" : "Unlucky";
}


int main() {
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << Lucky(n, arr) << endl;
    return 0;
}