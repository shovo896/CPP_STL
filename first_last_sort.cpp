#include <algorithm>
#include <vector>

class Solution { 
    public : 
    std::vector<int> find(std::vector<int> &arr,int x){
        auto flow = std::lower_bound(arr.begin(), arr.end(), x);
        auto fhigh = std::upper_bound(arr.begin(), arr.end(), x); 
        if (flow== fhigh) return {-1,-1};
        else {
            int frst = itlow - arr.begin(); 
            int lst = itup - arr.begin() - 1;
            
            return {frst,lst}; 

            

        }
    }
}; 