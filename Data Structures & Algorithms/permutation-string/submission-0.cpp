class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n=s1.length(), m=s2.length();

        unordered_map<char,int> mp;

        for(auto c:s1) mp[c]++;

        int l=0, r=0;

        while(l<=m-n) {
            int r = l;

            unordered_map<char,int> mp_cpy = mp;

            while(r<m && mp_cpy[s2[r]] != 0) {
                mp_cpy[s2[r]]--;
                r++;
            }

            if(r-l == n) return true;

            l++;
            r++;
        }

        return false;
    }
};
