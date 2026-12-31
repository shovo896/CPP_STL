#include<iostream> 
using namespace std ; 
int main(){ 
    int n ; 
    cin >> n ; 
    vector<int> a(n) ; 
    for (auto& it : a){
        cin >> it ; 
        cout << it << " " ; 
    } 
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



    for(int r = k-1 ; r<n ;r++){
        cout << "Current window (sorted): " ; 
        for (auto it : mst){
            cout << it << " " ; 
        }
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

    }





    return 0 ; 
}