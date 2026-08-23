#include <bits/stdc++.h>
using namespace std;

int main() {
    float N;
    cin >> N;
    if(N==int(N)) cout << "int " << N ;
    else cout << "float " << int(N) << " " << N - int(N) ;
    return 0;
}