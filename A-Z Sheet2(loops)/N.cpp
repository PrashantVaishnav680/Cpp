#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    char S ;
    cin >> S >> N;
    vector<int> X(N);

    for (int i = 0; i < N; i++) {
        cin >> X[i];
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < X[i]; j++) {
            cout << S;
        }
        cout << endl;
    }
    return 0;
}
