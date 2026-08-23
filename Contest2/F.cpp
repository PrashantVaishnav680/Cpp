#include <bits/stdc++.h>
using namespace std;

int f(int x){
    int count = 0;
    while(x%2==0){ 
        count++;
        x/=2;
    }
    return count;
}

int main() {
    int N;
    cin >> N;
    int max_count = 0;
    while (N--)
    {
        long long x;
        cin >> x;
        int current_count = f(x);
        if(current_count>max_count) max_count=current_count;
    }
    cout << max_count << endl ;
    return 0;
}