#include <bits/stdc++.h>
using namespace std;

void RepeateC(int N,char C){
    while (N--) cout << C << " ";
    cout << "\n" ;
}

int main(){
    int T;
    cin >> T;
    while (T--)
    {
        int N;
        char C;
        cin >> N >> C;
        RepeateC(N,C);
    }
    return 0;
}