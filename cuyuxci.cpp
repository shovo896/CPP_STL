#include<iostream> 
#include<algorithm> 
#include<vector> 

class Solution {
    public : 
    int search(vector<int> &nums ,int target){

        int n = nums.size();
        int segment ; 
        if(nums[0] <= target) segment = 1 ; 
        else segment = 0 ; 
        int l = 0 , r = n-1 ; 
        while (l< r){
            int mid = (l+r)/2 ;
            if (segment == 1 and nums[mid] < nums[0]){
                r = mid -1 ;



            }
            else if (segment == 2 and  nums[mid] >= nums[0]){
                l = mid + 1 ; 
            }
           else {
            if(nums[mid]> target){
                r = mid -1 ; 
            }
            else if (nums[mid] < target){
                l = mid + 1 ; 
            }
            else {
                return mid ; 

                break ; 
            }
           }
        }
        return -1 ;
    }
    if (nums[l] == target) return l ; 
    else return -1 ;
    
};