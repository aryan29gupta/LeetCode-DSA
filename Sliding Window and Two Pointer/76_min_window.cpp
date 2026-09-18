// Sliding window solution
// TC: O(N + M)
// SC: O(256)

class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (m == 0 || n == 0)
            return "";

        int hash[256] = {0};

        for (int i = 0; i < m; i++) {
            hash[t[i]]++;
        }

        int l = 0;
        int r = 0;
        int cnt = 0;
        int minLen = 1e9;
        int sIndex = -1;

        while (r < n) {

            if (hash[s[r]] > 0)
                cnt++;

            hash[s[r]]--;

            while (cnt == m) {

                if (r - l + 1 < minLen) {
                    minLen = r - l + 1;
                    sIndex = l;
                }

                hash[s[l]]++;

                if (hash[s[l]] > 0)
                    cnt--;

                l++;
            }

            r++;
        }

        if (sIndex == -1)
            return "";

        return s.substr(sIndex, minLen);
    }
};