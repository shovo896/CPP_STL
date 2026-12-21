#include<bits/stdc++.h>
using namespace std; 
double f(double x){
       return x * x; 
}
int main(){
       double c; cin >> c ;
       double l = 0, r = c;
       while(l<r){ 
              if(f(mid)<c){
                     r = mid; 

              }
              else {
                     l = mid; 
              } 
       }
}