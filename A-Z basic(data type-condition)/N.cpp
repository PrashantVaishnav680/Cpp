#include <bits/stdc++.h>
using namespace std;

int main() {
    char X;
    cin >> X;
    if(X==toupper(X)) cout << char(tolower(X)) ;
    else cout << char(toupper(X));
    return 0;
}