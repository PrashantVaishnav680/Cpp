#include <bits/stdc++.h>
using namespace std;

bool Issquence(vector<int> A , vector<int> B){
    int N = A.size();
    int M = B.size();
    int j=0;
    for(int i=0;i<N && j<M;i++){
        if(A[i]==B[j]){
            ++j;
        }
    }
    return j == B.size();
}

int main() {
    int N,M;
    cin >> N >> M ;
    vector<int> A(N) ; 
    vector<int> B(M);
    for(int i = 0 ; i < N ; i++) cin >> A[i];
    for(int i = 0 ; i < M ; i++) cin >> B[i];
    if(Issquence(A,B)) cout << "YES\n";
    else cout << "NO";
    return 0;
}