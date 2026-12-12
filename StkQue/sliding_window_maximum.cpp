#include <iostream>
#include <vector>
#include <algorithm>

using namespace std; 

vector<int> maxSlidingWindow(vector<int> &arr, int k) {
    int n = arr.size();
    vector<int> ans; 

    for (int i = 0; i <= n-k; i++) {
        int maxi = arr[i];

        for (int j = 0; j < i+k; j++) {
            maxi = max(maxi, arr[j]);
        }

        ans.push_back(maxi);
    }

    return ans; 
}

int main() {
    vector<int> arr = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3; 

    vector<int> result = maxSlidingWindow(arr, k);

    for (int x : result) {
        cout << x << " ";
    }
    cout << endl; 

    return 0;
}
