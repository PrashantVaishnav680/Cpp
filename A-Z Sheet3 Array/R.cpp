#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    int A[N], B[N];
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }

    sort(A, A + N);
    sort(B, B + N);
    bool isPermutation = true;
    for (int i = 0; i < N; i++) {
        if (A[i] != B[i]) {
            isPermutation = false;
            break;
        }
    }

    if (isPermutation) {
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }

    return 0;
}
