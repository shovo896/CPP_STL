#include<bits/stdc++.h> 
using namespace std; 
int main(){
       vector<int> vct(1000001);
       for (int i = 1; i <= 10000;i++){ 
              vct[i-1]= 1LL * i * i * i; 
       }
       long long  t;
       cin >> t; 
       while(t--){
              int x;
              bool found = 0;
              for (int i = 0; i < 10000;i++){
                     if(found == 1) break;
                     int target = x - vct[i];
                     if (binary_search(vct.begin(), vct.end(), target!=vct.end())){
                            cout << "YES" << endl; 
                            found = 1;
                            break; 
                     }
                     if(found == 1 ) cout << "YES" << endl;
                     else cout << "NO" << endl;
                     
              }
       }
}