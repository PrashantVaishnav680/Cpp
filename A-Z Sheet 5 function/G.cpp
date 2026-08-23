#include <bits/stdc++.h>
using namespace std;

void MinMaxArray(int arr[],int n){
    int min = arr[0];
    int max = arr[0];
    for(int i = 1; i < n; i++){
        if(arr[i] < min){
            min = arr[i];
        }
        if(arr[i] > max){
            max = arr[i];
        }
    }
    cout << min << " " << max << endl;
}

int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++) cin >> arr[i];
    MinMaxArray(arr,n);
    return 0;
}