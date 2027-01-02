class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> arr(256, -1);

        int n = s.length(), l = 0, r = 0;
        int ans = 0;

        while(r<n) {
            if(arr[s[r]] >= l) {
                l = arr[s[r]]+1;
            }

            arr[s[r]] = r;
            ans = max(ans, r-l+1);
            r++;
        }

        return ans;
    }
};
