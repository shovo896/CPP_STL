#include<bits/stdc++.h> 
#include<vector> 
using namespace std;
int fun(vector<int> &a,int tar){   // median = tar korte minimum korte hbe 
       int n = a.size();
       int res = 0;
       for (int i = n / 2; i < n; ++i){ 
              if(a[i] <= tar){
                     res += tar - a[i]; 
              } 
              else {
                     break; 

              }
              

       }
       return res;
} 
int main(){
       int t;
}