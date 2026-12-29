class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        // vector<int> freq (256,0);
        // int ans = 0, start=0;

        // for (int i = 0; i < s.size(); i++) {

        //     freq[s[i]]++;

        //     while (freq[s[i]] > 1) {
        //         freq[s[start]]--;
        //         start++;
        //     }

        //     ans = max(ans, i - start + 1);
        // }

   
        // return ans;




            unordered_set<char> st;

    int left = 0;
    int right = 0;
    int maxLen = 0;

    while (right < s.length()) {

        // If character is not present
        if (st.find(s[right]) == st.end()) {

            st.insert(s[right]);

            maxLen = max(maxLen, right - left + 1);

            right++;
        }
        else {

            // Duplicate found
            st.erase(s[left]);

            left++;
        }
    }

    return maxLen;
    }
};