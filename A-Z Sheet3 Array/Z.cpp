#include <bits/stdc++.h>
using namespace std;

int main() {
    int N,Q,X;
    cin >> N >> Q;
    unordered_set<int> arr(N);
    for(int i=0;i<N;i++){
        int a;
        cin >> a;
        arr.insert(a);
    }
    for (int i = 0; i < Q; i++) {
        int X;
        cin >> X;
        if (arr.find(X) != arr.end()) {
            cout << "found" << endl;
        } else {
            cout << "not found" << endl;
        }
    }
    return 0;
}