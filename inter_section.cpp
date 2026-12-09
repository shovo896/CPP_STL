#include <iostream>
using namespace std;
int compareTriangular(long long n, long long target) {
    long long a = n, b = n + 1;
    if (a % 2 == 0) {
        a /= 2;
    } else {
        b /= 2;
    }

    if (a > target / b) {
        return 1;
    }

    long long value = a * b;
    if (value < target) {
        return -1;
    }
    return 0;
}







int main() {
    int T;
    cin >> T;

    while (T--) {
        long long Y;
        cin >> Y;

        long long l = 0, r = Y;
        long long answer = -1;

        while (l <= r) {
            long long mid = l + (r - l) / 2;
            int comparison = compareTriangular(mid, Y);

            if (comparison > 0) {
                r = mid - 1;
            } else if (comparison < 0) {
                l = mid + 1;
            } else {
                answer = mid;
                break;
            }
        }

        cout << answer << '\n';
    }
}