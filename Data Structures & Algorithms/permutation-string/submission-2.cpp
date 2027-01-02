class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.length(), m = s2.length();

        if(m<n) return false;

        vector<int> mp_s1(26, 0);
        vector<int> mp_s2(26, 0);

        for(int i=0; i<n; i++) {
            mp_s1[s1[i]-'a']++;
            mp_s2[s2[i]-'a']++;
        }

        int matches = 0;

        for(int i=0; i<26; i++) {
            if(mp_s1[i] == mp_s2[i]) matches++;
        }

        for(int i=n; i<m; i++) {
            if(matches == 26) return true;

            int l = s2[i-n]-'a', r = s2[i]-'a';

            if(mp_s2[l] == mp_s1[l]) {
                matches--;
                
            }
            if(mp_s2[r] == mp_s1[r]) {
                matches--;
            }

            mp_s2[l]--;
            mp_s2[r]++;

            if(mp_s2[l] == mp_s1[l]) {
                matches++;
                
            }
            if(mp_s2[r] == mp_s1[r]) {
                matches++;
            }
        }

        return matches==26;
    }
};
