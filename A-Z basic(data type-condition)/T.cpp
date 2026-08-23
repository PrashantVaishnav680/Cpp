#include <bits/stdc++.h>
using namespace std;
int main(){
    int A,B,C ;
    cin >> A >> B >> C ;
    int Min = min(A,min(B,C));
    int Max = max(A,max(B,C));
    int Middle = A+B+C-Min-Max ;
    cout << Min << endl << Middle << endl << Max << endl << endl ;
    cout << A << endl << B << endl << C ;
    return 0;
}