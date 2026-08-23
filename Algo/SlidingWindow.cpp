// The Sliding Window(subarray) Technique works best when:
// We deal with arrays.
// We need to find contiguous (continuous) sequences.
// The array has non-negative numbers only.
// IDK
#include<bits/stdc++.h>
using namespace std;

vector<int> subarraySum(vector<int>& arr, int target) {
    int start = 0;
    int curr_sum = 0;

    for (int end = 0; end < arr.size(); end++) {
        curr_sum += arr[end];

        // Shrink the window from the left if sum exceeds target
        while (curr_sum > target && start < end) {
            curr_sum -= arr[start];
            start++;
        }

        if (curr_sum == target) {
            // Return 1-based index
            return {start + 1, end + 1};
        }
    }

    return {-1};
}
int main() {
    vector<int> arr = {1, 2, 3, 7, 5};
    int target = 12;
    vector<int> res = subarraySum(arr, target);
    for (int i : res) cout << i << " ";
    return 0;
}
