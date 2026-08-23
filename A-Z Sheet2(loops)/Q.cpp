#include <bits/stdc++.h>
using namespace std;

int main() {  
    int T;
    cin >> T; 
    
    while (T--) {
        int N;
        cin >> N;
        
        // Handle the case when N is 0
        if (N == 0) {
            cout << 0 << endl;
        } else {
            while (N > 0) {
                cout << N % 10;
                N /= 10;
                // Print space only if there are more digits left
                if (N > 0) {
                    cout << ' ';
                }
            }
            cout << endl; // Move to next line after printing the digits
        }
    }
    
    return 0;
}
