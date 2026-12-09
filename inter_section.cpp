#include <iostream>
#include <vector>
using namespace std;
long long f(long long n){
    return (n*(n+1))/2 ; 
} 







int main() {
    int T ; cin >> T ; 
    while (T--){
        long long Y ; cin >> Y ; 
        bool paisi = false ;
        long long l =0 , r= y ; 
        while (l <r ){ 
            long long mid = (l+r)/2 ; 
        }
        if (f(mid)> Y) {

            r = mid - 1 ; 
        }
        else if (f(mid) < Y) {
            l = mid + 1 ; 
        }
        else {
            paisi = true ; 
            cout <<l << '\n' << endl ; 
            break ; 
        }

        
        
    }
    if (paisi == true) cout << l << endl ; 
    else cout << -1 << endl ;

    }
}