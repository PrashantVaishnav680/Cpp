#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int N;
        cin >> N;
        long long result = 1;
        for (int i = 1; i <= N; i++) {
            result *= i;
        }
        cout << result << endl;
    }
    return 0;
}
