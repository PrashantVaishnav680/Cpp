#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;
    int sum_of_digits = 0;

    for (char digit : S) {
        sum_of_digits += digit - '0';
    }

    cout << sum_of_digits << endl;
    return 0;
}