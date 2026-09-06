class Solution {
public:
    int value(vector<int>& nums, int goal) {
        if(goal<0) return 0;
        int l = 0;
        int r = 0;
        int sum = 0;
        int count = 0;
        while(r<nums.size()){
            sum+=(nums[r]%2);
            while(sum>goal){
                sum-=(nums[l]%2);
                l++;
            }
            count = count + (r-l+1);
            r++;
        }
        return count;
    }

    int numberOfSubarrays(vector<int>& nums, int k) {
        return value(nums,k)-value(nums,k-1);
    }
}; 