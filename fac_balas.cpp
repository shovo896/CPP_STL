#iclude <bits/stdc++.h> 
using namespace std ; 



int main(){ 
    int t; cin >> t; 
    for (int tc = 1 ; tc <= t ; t++){ 

        double L,n,c ; 
        cin >> L >> n >> c ; 

        double Lo=0,Hi= 1e-9 ; 
        for(int i=0 ; i <= 100 ;i++){ 
            double mid = (Lo+Hi)/2 ; 
            double theta = asin(L/(2*mid)) ;
            double theta2 = theta +theta ; 
            double SS = mid * (theta2) ;
            if(SS >= c) Lo = mid ; 
            else Hi = mid ; 
        }
        double h = Lo -sqrt(Lo*Lo - (L/2)*(L/2)) ; 
        cout << fixed << setprecision(10) << h << endl;
        cout << fixed << setprecision(10) << Lo << endl;
    
    
    
    
    } 
       



    }
