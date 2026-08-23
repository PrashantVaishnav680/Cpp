#include <bits/stdc++.h>
using namespace std;
// int fib(int N){
//     if(N==0) return 0 ;
//     else if(N==1) return 1 ;
//     else return fib(N-1)+fib(N-2);
// }

int main() {
    int N;
    cin >> N ;
    if (N == 0) {
        return 0;  
    }
    int a=0 , b=1 ;
    // for(int i = 0 ; i<N ;i++){
    //     cout << fib(i) << " " ;
    // }
    if (N >= 1) {
        cout << a << " "; 
    }
    if (N >= 2) {
        cout << b << " ";  
    }
    for (int i = 3; i <= N; i++) {
        int c = a + b;
        a = b;
        b = c;
        cout << c << " ";
    }
    return 0;
}