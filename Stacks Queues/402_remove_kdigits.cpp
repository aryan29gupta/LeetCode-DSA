// Recheck all the test cases carefully 
// Time complexity: O(3N) + O(K)
// Space complexity: O(N) + O(N)
class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> st;
        for (int i = 0; i < num.size(); i++) {
            while (!st.empty() && k > 0 && (st.top() - '0') > (num[i] - '0')) {
                st.pop();
                k--;
            }
            st.push(num[i]);
        }
        while (k > 0) {
            st.pop();
            k--;
        }
        if (st.empty())
            return "0";
        string str = "";
        while (!st.empty()) {
            str.push_back(st.top());
            st.pop();
        }
        while (str.size() != 0 && str.back() == '0')
            str.pop_back();
        reverse(str.begin(), str.end());
        if (str.empty())
            return "0";
        return str;
    }
};