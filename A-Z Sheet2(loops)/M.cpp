#include <bits/stdc++.h>
using namespace std;

bool isLucky(int num) {
    string s = to_string(num);
    for (char c : s) {
        if (c != '4' && c != '7') {
            return false;
        }
    }
    return true;
}

int main() {
    int A, B;
    cin >> A >> B;
    bool found = false;

    for (int i = A; i <= B; i++) {
        if (isLucky(i)) {
            cout << i << " ";
            found = true;
        }
    }

    if (!found) {
        cout << -1;
    }
    cout << endl;

    return 0;
}
