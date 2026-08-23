#include <bits/stdc++.h>
using namespace std;

int main() {
    string S;
    cin >> S;

    map<char, int> frequency;

    for (char ch : S) {
        frequency[ch]++;
    }
    for (const auto& entry : frequency) {
        cout << entry.first << " : " << entry.second << endl;
    }

    return 0;
}
