class Solution {
public:
    int maxNumberOfBalloons(string text) {
        unordered_map<char, int> mp;

        for(auto c : text) {
            if(c == 'b' || c == 'a' || c == 'l' ||
               c == 'o' || c == 'n') {
                mp[c]++;
            }
        }

        if(mp.size() < 5) return 0;

        int mn = INT_MAX;

        mn = min(mn, mp['b']);
        mn = min(mn, mp['a']);
        mn = min(mn, mp['n']);
        mn = min(mn, mp['l'] / 2);
        mn = min(mn, mp['o'] / 2);

        return mn;
    }
};