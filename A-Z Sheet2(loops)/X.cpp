 #include <bits/stdc++.h>
 using namespace std;
 
 int main() {
    int T;
    cin >> T;
    while (T--)
    {
        int N;
        cin >> N;
        int count_of_ones = 0;
        unsigned int temp = N;
        while (temp > 0) {
            count_of_ones += temp % 2;
            temp /= 2;
            }
        unsigned int result = (1 << count_of_ones) - 1; // This gives us a binary number with 'count_of_ones' 1s

        cout << result << endl;
    }
    
    return 0;
 }