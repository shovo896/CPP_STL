#include<bits/stdc++.h>
using namespace std; 
int A ,B,C ; 
long long f(long long x){ 
    long long res = AZ * x * x + B * x + C ;
    return res  ; 
} 

int main(){ 
    long long  T ; cin >> T ; 
    long long l =0 , r = 100000 ; 
    while (l < r ){ 
        long long mid = (l+r)/ 2; 

        if (f(mid) < k ) l = mid + 1 ; 
        else r = mid ;
    }

}