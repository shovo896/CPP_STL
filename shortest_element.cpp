#include <iostream>
#include <vector>
#include <deque>

using namespace std;

vector<int> slidingWindowMinimum(const vector<int>& arr, int k) {
    vector<int> result;
    deque<int> dq; // Stores indices

    for (int i = 0; i < static_cast<int>(arr.size()); i++) {
        // Remove indices outside the current window
        while (!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }

        // Remove larger elements from the back
        while (!dq.empty() && arr[dq.back()] >= arr[i]) {
            dq.pop_back();
        }

        dq.push_back(i);

        // Window is valid after the first k elements
        if (i >= k - 1) {
            result.push_back(arr[dq.front()]);
        }
    }

    return result;
}

int main() {
    int n, k;

    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cin >> k;

    if (k <= 0 || k > n) {
        cout << "Invalid window size\n";
        return 0;
    }

    vector<int> result = slidingWindowMinimum(arr, k);

    for (int value : result) {
        cout << value << " ";
    }

    cout << "\n";

    return 0;
}