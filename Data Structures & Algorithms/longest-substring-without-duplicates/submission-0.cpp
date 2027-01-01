class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>st;
        int i = 0, left = 0, len = 0;
        while(i<s.size()){
            while(st.count(s[i])){
                st.erase(s[left]);
                left++;
            }
            st.insert(s[i]);
            len = max(len,(i-left+1));
            i++;
        }
        return len;
    }
};
