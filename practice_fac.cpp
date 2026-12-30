#iclude <bits/stdc++.h> 
using namespace std ; 



int main(){ 
    int t; cin >> t; 
    for(int tc = 1 ; tc <= t ; t++){ 
        double x ,y,c  ; 
        cin >> x >> y >> c ; 

        double L=0 ,R = x ;
        for(int i = 0; i < 100; i++) { 
            double mid = (L+R)/2 ; 
            double AB = sqrt(x*x -mid*mid) ;
            double AC = sqrt(y*y - mid*mid) ; 
            double h = (AB*AC)/(AB+AC) ; 
            if (h >= c) L = mid ; 
            else R = mid ; 
        }
        cout << "Case #" << tc << ": " << L << endl; 
        cout << fixed << setprecision(10) << L << endl; 


    }
}