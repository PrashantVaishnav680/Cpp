#include <bits/stdc++.h>
using namespace std;

//      Time complexity 
// ==>  O(N^2) 
void selection_sort(int arr[],int n){
    for(int i=0;i<=n-2;i++){
        int mini = i;
        for(int j=i;j<=n-1;j++){
            if(arr[j]<arr[mini]) mini = j;
        }
        // swap(arr[mini],arr[i]);
        int temp = arr[mini];
        arr[mini] = arr[i];
        arr[i] = temp;
    }
}

//      Time Complexity 
// ==>  O(N^2)  ==> Worst Complexity  or average
//      If array element is in correct order then its  complexity is
// ==>   O(N)     ==> Best Complexity
void Bubble_sort(int arr[],int n){
    for (int i = 0; i <= n-2; i++)
    {   
        // if array is already sorted then the loop do not run
        bool didswap = false;  // int didswap = 0 
        for (int j = 0; j < n-i-1; j++)
        {
            if (arr[j] > arr[j+1]){
                swap(arr[j],arr[j+1]);
                didswap = true; // didswap = 1;
            }
        }
        if(!didswap) break; // if(didswap == 0) break;
        cout << "run\n";
    }
}

// O(N^2)
void insertionsort(int arr[],int n){
    for (int i = 1; i < n; i++)
    {
        int cur = arr[i];
        int prew = i-1;
        while(prew >=0 && arr[prew]>cur){
            arr[prew+1] = arr[prew];
            prew--;
        }
        arr[prew+1] = cur;
        cout << "run\n";
    }
    
}
// other way to write insertion sort
void newinsertionsort(int arr[],int n){
    for (int i = 0; i < n-1; i++){
        int j = i+1;
        while(j>=1 && arr[j]<arr[j-1]){
            swap(arr[j],arr[j-1]);
            j--;
        }
    }
}

// it is more optimize way to sort array   
void mergesort(vector<int> &arr,int l,int r){
    
}

int main() {
    int n;
    cin >> n;
    int arr[n];
    for(int i = 0; i < n; i++) cin >> arr[i];
    // newinsertionsort(arr,n);4
    insertionsort(arr,n);
    for(int i : arr) cout << i << " " ;
    return 0;
}
