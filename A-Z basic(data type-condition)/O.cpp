#include <bits/stdc++.h>
using namespace std;

int main() {
    int A,B ;
    char S ;
    cin >> A >> S >> B ;
    if(S=='+') {
        long long SUM = A + B;
        cout << SUM ;
    }
    else if(S=='-') {
        long long SUB = A - B;
        cout << SUB ;
    }
    else if(S=='*') {
        long long MUL = A * B;
        cout << MUL ;
    }
    else if(S=='/') {
        long long DIV = A / B;
        cout << DIV ;
    }
    
    return 0;
}