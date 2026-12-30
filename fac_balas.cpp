#include <cmath>
#include <iomanip>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    cout << fixed << setprecision(10);
    while (t--) {
        long double L, n, c;
        cin >> L >> n >> c;

        // The expanded cable length is greater than the straight span length 
        const long double cableLength = L * (1.0L + n * c);
        const long double halfSpan = L / 2.0L;

        if (cableLength <= L) {
            cout << 0.0L << '\n';
            continue;
        }

        // For a circular arc, radius = L/2 gives the longest possible arc
        // for a fixed chord. Increasing the radius makes the arc shorter.
        long double low = halfSpan;
        long double high = max(cableLength, L) * 1e6L;

        for (int i = 0; i < 120; ++i) {
            const long double radius = (low + high) / 2.0L;
            const long double arcLength =
                2.0L * radius * asin(halfSpan / radius);// precision issue with asin 
            

            if (arcLength > cableLength) {
                low = radius;
            } else {
                high = radius;
            }
        }

        const long double radius = (low + high) / 2.0L;
        const long double sag =
            radius - sqrt(radius * radius - halfSpan * halfSpan);
        cout << sag << '\n';
    }

    return 0;
}
