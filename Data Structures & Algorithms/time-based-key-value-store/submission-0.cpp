class TimeMap {
public:
    unordered_map<string, vector<pair<int,string>>> mp;

    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        auto& values = mp[key];

        int n = values.size(), lo=0, hi=n-1;
        string res = "";

        while(lo<=hi) {
            int mid = (lo+hi)/2;

            if(values[mid].first <= timestamp) {
                res = values[mid].second;
                lo = mid+1;
            }  
            else {
                hi = mid-1;
            }
        }

        return res;
    }
};
