#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int& value : arr) {
        cin >> value;
    }

    int x;
    cin >> x;

    int l = 0;
    int r = n - 1;
    while (l <= r) {
        int mid = l + (r - l) / 2;

        if (arr[mid] == x) {
            cout << arr[mid] << '\n';
            return 0;
        }
        if (arr[mid] < x) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }

    cout << -1 << '\n';
    return 0;
}
