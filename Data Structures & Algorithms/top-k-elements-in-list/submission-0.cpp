class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        for(auto num:nums) {
            mp[num]++;
        }

        vector<pair<int,int>> vec;

        for(auto [k,v]:mp) {
            vec.push_back({k,v});
        }

        sort(vec.begin(), vec.end(), [] (const auto& a, const auto& b) {
            return a.second>b.second;
        });

        vector<int> ans;

        for(int i=0; i<k; i++) {
            ans.push_back(vec[i].first);
        }

        return ans;
    }
};
