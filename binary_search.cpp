#include<bits/stdc++.h> 
using namespace std;
int main(){
    int n ; cin >> n;
    int arr[n];

    int flag = 0;
    int idx = -1; 
     

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int x ; cin >> x;
    int l = 0 , r = n-1;
   while (r-l > 1){
        int mid = (l+r)/2;
        if (arr[mid] < x){
            l = mid+1;
        }
        if (arr[mid] > x){
            r = mid-1;
        }
        else{
            
            flag = 1;
            break ; 
        }
        if (arr[l]==x){
            flag = 1; 
            break; 
        }
        if (arr[r]==x){
            flag = 1; 
            break; 
        } 
        cout <<flag << endl; 


   }
} 
