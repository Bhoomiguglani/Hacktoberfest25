#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int smallestSubarrayWithSum(vector<int>& arr, int target) {
    int n = arr.size();
    int minLen = INT_MAX;
    int windowSum = 0, start = 0;

    for (int end = 0; end < n; end++) {
        windowSum += arr[end];

        // Shrink window from left while sum >= target
        while (windowSum >= target) {
            minLen = min(minLen, end - start + 1);
            windowSum -= arr[start];
            start++;
        }
    }

    return (minLen == INT_MAX) ? -1 : minLen;
}

int main() {
    int n, target;
    cout << "Enter array size: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) cin >> arr[i];

    cout << "Enter target sum: ";
    cin >> target;

    int result = smallestSubarrayWithSum(arr, target);
    if (result != -1)
        cout << "Length of smallest subarray with sum ≥ " << target << " is: " << result << endl;
    else
        cout << "No subarray found with sum ≥ " << target << endl;

    return 0;
}
