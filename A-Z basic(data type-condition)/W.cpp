#include <bits/stdc++.h>
using namespace std;

int main() {
    int A, B, C;
    char S, Q;
    cin >> A >> S >> B >> Q >> C;

    bool isCorrect = false;
    int result;

    if (S == '+') {
        result = A + B;
    } else if (S == '-') {
        result = A - B;
    } else if (S == '*') {
        result = A * B;
    }
    if (result == C) {
        isCorrect = true;
    }
    if (isCorrect) {
        cout << "Yes" << endl;
    } else {
        cout << result << endl;
    }
    return 0;
}
