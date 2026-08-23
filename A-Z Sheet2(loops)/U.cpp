#include <bits/stdc++.h>
using namespace std;

int sumOfDigits(int num) {
    int sum = 0;
    while (num > 0) {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}

int main() {
    int N, A, B;
    cin >> N >> A >> B ;
    int sum = 0 ;
    
    for(int i = 1 ; i<=N ; i++)
    {
        int sumDigits = sumOfDigits(i);
        if(sumDigits >= A && sumDigits <= B){
            sum += i ;
        }
    }
    cout << sum ;
    return 0;
}