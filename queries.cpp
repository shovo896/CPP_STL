#include<bits/stdc++.h>
using namespace std; 
int main(){
       int n, m; cin >> n >> m;
       vector<int> a(n),b(m); 
       for(auto &i : a) cin >> i;
       for(auto &i : b) cin >> i;

       sort(a.begin(), a.end()); 
       for(auto &i : b){
              cout << upper_bound(a.begin(), a.end(), i) - a.begin() << endl;
       }
       cout << '\n'
            << endl; 
}