class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        int r = 0;
        int maxlen = 0;
        int maxf = 0;
        unordered_map <int,int> mpp;
        while(r<s.size()){
            mpp[s[r]-'A']++;
            maxf = max(maxf,mpp[s[r]-'A']);
            if(((r-l+1)-maxf) > k){  //we avoid using while to reduce the time complexity because it won't change the final ans
                mpp[s[l]-'A']--;
                maxf = 0;
                // for(int i=0; i<25; i++){
                //     maxf = max(maxf,mpp[i]);
                // }
                l++;
            }
            if(((r-l+1)-maxf) <= k){
                maxlen = max(maxlen,r-l+1);
            }
            r++;
        }
        return maxlen;
    }
};