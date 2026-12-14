#include<bits/stdc++.h> 
#include<vector> 
using namespace std;
long long fun (string t, string p){
       int idx = 0;
       for (auto c:t){
              idx++; 
              if (idx ==[int]p.size()) {
                     return true;
              }
       }
}
int main(){
       int n, k;
       cin >> n>>k; 
       vector<int> a(n);
       for(auto &i:a)
              cin >> i;
       sort(a.begin(),a.end());
       int l = 1, r = 2e9;
       while (l<r){ 
              int mid = (l + (r-l+1)) / 2;

              if(fun(a,mid)<=k){
                     l = mid;
              }
              else{
                     r = mid - 1; 
              }
       }

       cout << l  << '\n';
}