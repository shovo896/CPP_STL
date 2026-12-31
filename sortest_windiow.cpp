#include<iostream> 
using namespace std ; 
#include<vector>
#include<set>
#include<map>
#include<climits>

void solve() { 
    string a ; 
    cin >> a ; 
    int n = a.size(),ans = INT_MAX; 

    // storing the window


    int freq[4]{

    }; 



    for (auto& it : a){

        // add a[r ]







        // attmpt to delete a[l]










        while(st.find(a[r]) != st.end()){
            st.erase(a[l]) ; 
            l++ ; 
        }
        st.insert(a[r]) ;



















        cin >> it ; 
        cout << it << " " ; 
    } 

    int ans = 1 ; 

    set<int> st ; 
    
    '''
    for brute  force 
     for each i 
         for j = i to i +k  
         

         // but it is very expensive 



    '''

    int k ; 
    cin >> k ; 

    // storing the slide 

    multiset<int> mst; 
    for(int i =0 ;i < n ;i++){ 
        mst.insert(a[i]) ; 



        // start printing answer and printing
        // L to R = K
        // R-L +1 = K 
        // L = R - K + 1 



    for(int r = 0 ; r<n ;r++){
        // attempt  to add a[r] to the window
        // clear the condition

        while(st.count(a[r])){
            st.erase(a[r]) ; 
            l++ ; 
        
       
        }
        st.insert(a[r]) ; 
        for (auto& it : st){
            cerr << it << " " ; 
        }
        cerr << endl ; 
        ans = max(ans ,(int)st.size()) ; 

        cout << endl ;
        cout << "Minimum in current window: " << *mst.begin() << endl ;

        //slide 

        int l = r - k + 1 ; 
        mst.erase(mst.find(a[l]));

        if(r< n-1){
            mst.insert(a[r+1]) ; 
        }

       // slide the window
       // mst.insert(a[r+1]) ; 


        


    }
    cout << "Maximum distinct elements in any window of size " << k << " is: " << ans << endl ; 
    return 0 ; 


    }



    
}
int main(){ 
    int t ; 
    cin >> t ; 
    while(t--){
        solve() ; 
    } 
    return 0 ; 

} 