#include<iostream> 
using namespace std; 
int main(){ 
    int n ; cin >> n;
    int arr[n]; 
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    } 
    int x ; cin >> x; 
    cout << lower_bound(arr,arr+n,x) << endl; 
    







}