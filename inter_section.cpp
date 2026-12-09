#include <iostream>
using namespace std;
long long f(long long n) {
    return (n * (n + 1)) / 2;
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
            long long value = f(mid);

            if (value > Y) {
                r = mid - 1;
            } else if (value < Y) {
                l = mid + 1;
            } else {
                answer = mid;
                break;
            }
        }

        cout << answer << '\n';
    }
}