#include<iostream> 
using namespace std; 
int main(){ 
    int n ; cin >> n;
    set<int> st; 
    for(int i = 0; i < n; i++){
        int temp; cin >> temp;
        st.insert(temp);
    } 
    int x ; cin >> x; 
    cout << *lower_bound(st.begin(),st.end(),x) <<endl; 








}