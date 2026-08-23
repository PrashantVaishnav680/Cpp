#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    int arr[N];
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    int min_index = 0 , max_index = 0;
    for (int i = 1; i < N; i++) {
        if(arr[i]<arr[min_index]) min_index = i ;
        if(arr[i]>arr[max_index]) max_index = i ;
    }
    swap(arr[min_index],arr[max_index]);
    for(int i : arr) cout << i << " ";
    return 0;
}