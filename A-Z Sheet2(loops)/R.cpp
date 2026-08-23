#include <bits/stdc++.h>
using namespace std;

int main() {
    int N , M ;
    while (cin >> N >> M)
    {
        if(N<=0 || M<=0) break;
        int sum = 0;
        int start = min(N,M);
        int end = max(N,M);
        for (int i = start; i <= end; i++)
        {
            cout << i << " " ;
            sum += i ;
        }
        cout << "sum =" << sum << endl ;
    }
    return 0;
}