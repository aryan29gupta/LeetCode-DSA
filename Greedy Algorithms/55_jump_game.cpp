class Solution {
public:
    bool canJump(vector<int>& nums) {
        int max_pos = 0;
        int i = 0;
        while(i < nums.size()){
            if(i > max_pos) return false;
            max_pos = max(max_pos,i+nums[i]);
            i++;
        }
        return true;
    }
};