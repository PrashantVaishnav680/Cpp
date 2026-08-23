#include <bits/stdc++.h>
using namespace std;

void swapnum(int &a, int &b){
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
}

int main() {
    int a,b;
    cin >> a >> b;
    swapnum(a,b);
    cout << a << " " << b;
    return 0;
}