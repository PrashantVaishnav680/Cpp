#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> A(N);
    
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    
    bool is_palindrome = true;
    int left = 0, right = N - 1;
    
    while (left < right) {
        if (A[left] != A[right]) {
            is_palindrome = false;
            break;
        }
        left++;
        right--;
    }
    
    cout << (is_palindrome ? "YES" : "NO") << endl;
    return 0;
}
