// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     int N,Q;
//     cin >> N >> Q;
//     vector<int> arr(N);
//     for(int i = 0; i < N; i++) cin >> arr[i];
//     while(Q--){
//         int L,R;
//         cin >> L >> R ;
//         int sum = 0;
//         for(int i = L-1; i < R; i++){
//             sum += arr[i];
//         }
//         cout << sum << endl;
//     }
//     return 0;
// }

// OR

#include <bits/stdc++.h>
using namespace std;

int main() {
    int N, Q;
    cin >> N >> Q;
    vector<int> arr(N);
    for (int i = 0; i < N; i++) cin >> arr[i];

    vector<long long> prefix(N + 1, 0);
    for (int i = 1; i <= N; i++) {
        prefix[i] = prefix[i - 1] + arr[i - 1];
    }
    while (Q--) {
        int L, R;
        cin >> L >> R;
        cout << prefix[R] - prefix[L - 1] << endl;
    }
    return 0;
}
