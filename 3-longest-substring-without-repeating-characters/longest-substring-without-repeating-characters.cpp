class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        vector<int> freq (256,0);
        int ans = 0, start=0;

        for (int i = 0; i < s.size(); i++) {

            freq[s[i]]++;

            while (freq[s[i]] > 1) {
                freq[s[start]]--;
                start++;
            }

            ans = max(ans, i - start + 1);
        }

   
        return ans;
    }
};