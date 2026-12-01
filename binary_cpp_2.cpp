#include<iostream> 
using namespace std; 
int main(){ 
    int x ; cin >> x; 
    int l = 0 , r = x-1; 
    while (l < r ){ 
        int mid = (l+r)/2; // floor 
        cout << "mid: " << mid << endl; 
        cout << "l: " << l << " r: " << r << endl; 
         if (arr[mid] < x){ 
            l = mid+1;
        }
        else {
            r = mid; 

        }
        cout << arr[l] << nl ; 


        if (arr[l] == x) cout  << arr[l] << endl; 
        else cout << -1 << endl;



    }
}