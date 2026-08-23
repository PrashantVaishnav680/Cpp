#include <bits/stdc++.h>
using namespace std;

int main() {
    int N,M;
    cin >> N >> M;
    vector<vector<int>> arr(N, vector<int>(M));
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            cin >> arr[i][j];
        }
    }
    for(int i=0;i<N;i++){
        reverse(arr[i].begin(), arr[i].end());
    }
    for(int i=0;i<N;i++){
        for(int j=0;j<M;j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}