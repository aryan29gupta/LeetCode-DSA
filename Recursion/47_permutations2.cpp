class Solution {
public:
    vector<vector<int>> ans;
    vector<int> curr;
    
    void backtrack(vector<int>& nums, vector<bool>& vis) {
        if (curr.size() == nums.size()) {
            ans.push_back(curr);
            return;
        }

        for (int i = 0; i < nums.size(); i++) {
            if (vis[i]) continue;

            if (i > 0 && nums[i] == nums[i - 1] && !vis[i - 1])
                continue;

            vis[i] = true;
            curr.push_back(nums[i]);

            backtrack(nums, vis);

            curr.pop_back();
            vis[i] = false;
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<bool> vis(nums.size(), false);
        backtrack(nums, vis);

        return ans;
    }
};