#include <bits/stdc++.h>
using namespace std;

int search(vector<int> &arr ,int X){
    for (int i = 0; i < arr.size(); i++)
    {
        if(arr[i]==X) return i;
    }
    return -1;   
}

int main() {
    // Your code here
    int  N;
    cin >> N;
    vector<int> arr(N);
    for(int i = 0 ; i<N ;i++) cin >> arr[i];
    int X;
    cin >> X;
    cout << search(arr,X);

    return 0;
}