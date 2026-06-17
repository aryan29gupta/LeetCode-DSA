//Applying the logic of circular arrays i.e if the array is [1,2,3,4,5] double the array hypothetically and then proceed with the traversal from the back 
class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        vector<int> nge(n);
        stack<int> st;
        for(int i = 2*n-1; i >= 0 ; i--){
            while(!st.empty() && st.top()<=nums[i%n]){
                st.pop();
            }
            if(i<n){
                nge[i] = st.empty()?-1:st.top();
            }
            st.push(nums[i%n]);
        }
        return nge;
    }
};