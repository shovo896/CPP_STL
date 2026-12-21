#include<bits/stdc++.h>
using namespace std; 
double f(double x){
       return x * x; 
}
int main(){
       double c; cin >> c ;
       double l = 0, r = c;
       while(l<r){ 
              double mid =(l+r)/2; 
              if(f(mid) < c){
                     l = mid;
              } else {
                     r = mid;
              }
       }
       cout << l << endl;
}