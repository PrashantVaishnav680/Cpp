#include <bits/stdc++.h>
using namespace std;

int main() {
    int N , remainder , reverse_N = 0 , temp;
    cin >> N ;
    temp = N ;
    while (N>0)
    {
        remainder = N%10 ;
        reverse_N = reverse_N*10 + remainder ;
        N = N/10 ;
    }
    cout << reverse_N << endl ;
    if(temp==reverse_N) cout << "YES" ;
    else cout << "NO" ;
    
    return 0;
}