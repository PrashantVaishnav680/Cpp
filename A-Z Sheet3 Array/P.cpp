#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    int arr[N];
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    int operation = 0 ;
    while(true){
        bool all_even = true;
        for (int i = 0; i < N; i++){
            if(arr[i] % 2 != 0){
                all_even = false;
                break;
            }
        }
        if(!all_even) break ;
        for(int i=0 ; i<N ;i++){
            arr[i] /= 2;
        }
        operation++;
    }
    cout << operation << endl ;
    return 0;
}