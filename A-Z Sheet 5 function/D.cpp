#include <iostream>
using namespace std;

bool isPrime(long long n) {
    if (n < 2 || (n % 2 == 0 && n > 2)) return false;
    for (long long i = 3; i * i <= n; i += 2)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        long long N;
        cin >> N;
        cout << (isPrime(N) ? "YES\n" : "NO\n");
    }
    return 0;
}
