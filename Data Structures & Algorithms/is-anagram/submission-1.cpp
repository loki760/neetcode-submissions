class Solution {
public:
    bool isAnagram(string s, string t) {
        if(t.length() < s.length()){
            swap(s,t);
        }
        
        unordered_map<char, int> mp;

        for(auto c:s) mp[c]++;

        for(auto c:t) {
            if(mp[c] == 0) return false;
            mp[c]--;
        }

        return true;
    }
};
