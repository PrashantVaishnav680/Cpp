#include <bits/stdc++.h>
using namespace std;

long long sum(int X , int N){
    long long S = pow(X,0) - 1;
    for(int i=2 ; i<=N ; i+=2){
        S += pow(X,i);
    }
    return S;
}

int main() {
    long long X,N;
    cin >> X >> N ;
    cout  << sum(X,N) << endl ;
    return 0;
}