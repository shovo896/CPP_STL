#include<bits/stdc++.h> 
using  namespace std;
int f(int n , int x){ 
       return (n-(n/x));
} 
int  main(){
       int t; cin >> t; 
       while(t--){
              int x, k;
              cin >> x >> k; 
              int l = 1, r = 2e9; 
              while(l <r ){
                     int mid = l + (r - l) / 2;
                     if(f(n,x)< k) 
                            l = mid + 1; 
                     else if (f(n,x)> k )
                            r = mid - 1; 
                     else {
                            r = mid; 
                     }
                     cout << l << endl; 
              }
       }
}