class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size()==0) return 0;
        unordered_set<int>s(nums.begin(), nums.end());
        int longest = 1;
        for(int x : s){
            if(s.count(x-1)) continue; //if x-1 is present is set then that val in not start
            int cnt = 1;
            while(s.count(x+cnt)) {
                cnt++;
            }
            longest = max(cnt,longest);
        }
        return longest;
        
    }
};
