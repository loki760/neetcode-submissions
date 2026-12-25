class Solution {
public:

    string encode(vector<string>& strs) {
        string s = "";

        for(auto str:strs) {
            s += str + "#^";
        }

        return s;
    }

    vector<string> decode(string s) {
        vector<string> ans;

        string temp = "";
        int n = s.length();
        for(int i=0; i<n; i++) {
            if(i<n-1 && s[i] == '#' && s[i+1] == '^') {
                ans.push_back(temp);
                temp = "";
                i++;
            }
            else {
                temp += s[i];
            }
            
        }

        return ans;
    }
};
