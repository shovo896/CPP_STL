#include <iostream>
#include <set>

using namespace std;


int main() {
    int n;
    cin >> n;

    set<int> st;
    for (int i = 0; i < n; i++) {
        int temp;
        cin >> temp;
        st.insert(temp);
    }

    int x;
    cin >> x;

    auto it = st.lower_bound(x);
    if (it != st.end()) {
        cout << *it << '\n';
    } else {
        cout << -1 << '\n';
    }

    return 0;
}
