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
        int mid = l + (r + l) / 2;

        if (arr[mid] > x ) { 
            l = mid ; 

        }
        else { 
            r = mid - 1; 

        }
    }

    cout << "The largest index of " << x << " is: " << r << endl;
    if (arr[l] > x) cout << arr[l] << endl; 
    else cout << "No element greater than " << x << " found." << endl;
    return 0;
}
