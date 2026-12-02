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
    // int idx = lower_bound(st.begin(), st.end(), x) - st.begin();


   // the solution with array 

   int arr[n]; 
   for(int i = 0; i < n; i++){
        cin >> arr[i];
   }
   int x ; cin >> x; 
   cout  << *lower_bound(arr, arr+n, x) << endl; 
   int idx = lower_bound(arr, arr+n, x) - arr; 

   if (upper_bound(arr, arr+n, x) == arr+n){
        cout << "No element greater than " << x << " found." << endl;
   }
   else{
        cout << *upper_bound(arr, arr+n, x) << endl; 
   }
   cout << "The index of the first element greater than or equal to " << x << " is: " << idx << endl; 
   cout << idx << endl;
   while (it != st.end() && *it < x )++it ; 
   cout << *it << endl;

}
