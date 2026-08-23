#include <bits/stdc++.h>
using namespace std;

int main() {
    int X ;
    cin >> X ;
    int c=0;
    for (int i = 2; i <= X; i++)
    {
        if(X%i==0) c++ ;
    }
    if(c==1) cout << "YES" ;
    else cout << "NO" ;
    
    return 0;
}