// Given a binary string s. You have to count the number of substrings that start and end with 1.
// Examples:
// Input: s = "1111"
// Output: 6
// Explanation: There are 6 substrings from the given string. They are "11", "11", "11", "111", "111", "1111".

#include <iostream>
using namespace std;

int binarySubstring(string str) {
    int countOfOnes = 0;
    for (char ch : str) {
        if (ch == '1') {
            countOfOnes++;
        }
    }
    // The number of substrings that can be formed with 'n' ones is nC2 = n*(n-1)/2
    return (countOfOnes * (countOfOnes - 1)) / 2 + countOfOnes;
}

int main(){
    string str;
    cout << "Enter a string: ";
    getline(cin, str);
    int result = binarySubstring(str);
    cout << "Number of substrings that start and end with 1: " << result << endl;
    return 0;
}