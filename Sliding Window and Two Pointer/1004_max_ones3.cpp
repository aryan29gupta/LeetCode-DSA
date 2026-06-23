// check for longest subarray with k zeros
// TC: O(2N)
// SC: O(1)
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int i = 0;
        int j = 0;
        int maxi = 0;
        int zero = 0;
        while(j<nums.size()){
            if(nums[j]==0)zero++;
            while(zero>k){
                if(nums[i]==0)zero--;
                i++;
            }
            if(zero<=k){
                int len = j-i+1;
                maxi = max(len,maxi);
            }
            j++;
        }  
        return maxi;
    }
};