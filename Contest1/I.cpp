#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    int ln = N%10;
    int l2 = (N/10)%10;
    if(ln%l2==0 || l2%ln==0) cout << "YES";
    else cout << "NO";

    return 0;
}