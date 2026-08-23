#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<int> arr(N);
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    int min_num = arr[0];
    int min_pos = 0;
    for(int i=1 ; i<N ;i++) {
        if(arr[i]<min_num){ 
            min_num = arr[i];
            min_pos = i ;
        }
    }
    cout << min_num << " " << min_pos+1 ;
    return 0;
}