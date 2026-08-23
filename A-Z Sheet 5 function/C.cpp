// A number is wonderful if this number is odd and its binary representation is palindrome.

#include <bits/stdc++.h>
using namespace std;

bool odd(int N){
    return N % 2 != 0;
}

bool isPalindrome(int N){
    string binaryStr = bitset<32>(N).to_string();
    // remove zero from front
    binaryStr = binaryStr.substr(binaryStr.find('1'));
    return binaryStr == string(binaryStr.rbegin(),binaryStr.rend());
}

int main() {
    int N;
    cin >> N;
    if( odd(N) && isPalindrome(N)){
        cout << "YES" << endl; 
    }else{
        cout << "NO" << endl ;
    }
    return 0;
}