#include <bits/stdc++.h>
using namespace std;

int main() {
    // Your code here
    int N;
    cin >> N;
    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        int x;
        cin >> x;
        if(x>0) A[i] = 1;
        else if(x<0) A[i]=2;
        else A[i] = 0; 
    }
    for(int i : A) cout << i << " ";
    return 0;
}