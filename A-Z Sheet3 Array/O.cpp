#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;

    if (N == 1) {
        cout << 0 << endl;
        return 0;
    } else if (N == 2) {
        cout << 1 << endl;
        return 0;
    }

    vector<long long> fib(N + 1);
    fib[1] = 0;
    fib[2] = 1;
    
    for (int i = 3; i <= N; i++) {
        fib[i] = fib[i - 1] + fib[i - 2];
    }
    
    cout << fib[N] << endl;
    return 0;
}