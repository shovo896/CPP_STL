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

       return false; 

}
int main(){
       string s, t; 
       cin >> s >> t; 
       vector<int> vct(s.size());
       for(auto &i:vct) cin >> i;
       int l = 0 ,r = vct.size()-1 ;
       while(l<r){ 
              int mid= (l+r)/2;

              // 0 ... mid porjonto shob s[i] gulo new da bana
              bool cross[n];
              for (int i = 0; i < n;++i){ 
                     cross[i] = false;
              }
              for (int i = 0; i <= mid; ++i)
                     cross[i] = true; 
              string newt= "";
              for (int i = 0; i < n; i++){ 
                     if(cross[i] == false) newt += s[i];
              }
       }
}