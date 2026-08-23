#include <bits/stdc++.h>
using namespace std;

int main() {
    int N ;
    cin >> N ;
    vector<int> A ;
    for (int i = 1; i <= N; i++)
    {
        if(N%i==0) A.push_back(i);
    }
    for (int i : A)
    {
        cout << i << endl ;
    }
    
    return 0;
}