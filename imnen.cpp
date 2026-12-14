#include<bits/stdc++.h>
#include<vector> 
using namespace std;
int f(int n , int x){ 
       return (n-(n/x));
} 
int main(){
       vector<long long> vct(10000);
       for (int i = 1; i <= 10000;++i){ 
              vct[i-1]= 1LL * i * i * i;
       }
              int t;
       cin >> t;
       int x;
       while(t--){
              int x;
              for (int i = 0; i <= 10000;++i){ 
                     int target = x - arr[i];
              }
              if(binary_search(vct.begin(),vct.end(),target)!=vct.end()){
                     {
                            found = 1;
                            break; 
                     }
                     cout << "YES" << endl;
              }
              else{
                     cout << "NO" << endl;
              }
       }

}