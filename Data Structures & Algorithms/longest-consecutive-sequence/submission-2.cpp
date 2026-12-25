class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int len = 0;

        for(auto num:st) {
            if(st.find(num-1) != st.end()) {
                continue;
            }

            int temp_len = 1;

            while(st.find(num+1) != st.end()) {
                temp_len++;
                num++;
            }

            len = max(len, temp_len);
        }

        return len;
    }
};