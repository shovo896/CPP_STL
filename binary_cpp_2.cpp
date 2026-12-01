#include<iostream> 
using namespace std; 
int main(){ 
    int x ; cin >> x; 
    int l = 0 , r = x-1; 
    while (l < r ){ 
        int mid = (l+r)/2; // floor 
         if (arr[mid] < x){ 
            l = mid+1;
        }
        else {
            r = mid; 

        }
        cout << arr[l] << nl ; 


    }
}