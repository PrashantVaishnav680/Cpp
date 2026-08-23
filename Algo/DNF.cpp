// Dutch National Flag algo 
// it is used to sort the array which contain only 3 TYPES of element
/*
Q 1. Given an array arr[] containing only 0s, 1s, and 2s. Sort the array in ascending order.
You need to solve this problem without utilizing the built-in sort function.

Input: arr[] = [0, 1, 2, 0, 1, 2]
Output: [0, 0, 1, 1, 2, 2]
Explanation: 0s 1s and 2s are segregated into ascending order.

*/
#include <bits/stdc++.h>
using namespace std;

// Function to sort the array using Dutch National Flag Algorithm
void sortDNF(vector<int>& arr) {
    int low = 0, mid = 0, high = arr.size() - 1;

    while (mid <= high) {
        if (arr[mid] == 0) {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        } else if (arr[mid] == 1) {
            mid++;
        } else { 
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}

int main() {
    int n;
    cin >> n; 

    vector<int> arr(n); 

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    sortDNF(arr);

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
