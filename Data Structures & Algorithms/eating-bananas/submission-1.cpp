class Solution {
public:
    bool check(vector<int>& piles, int k, int h) {
        long long hrs = 0;
        for(int i=0; i<piles.size(); i++) {
            hrs += (piles[i] + k - 1)/k;
        }

        return hrs<=h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();

        int lo = 1, hi = 1e9;

        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;

            if(check(piles, mid, h)) {
                //cout<<lo<<' '<<mid<<' '<<hi<<'\n';
                hi = mid-1;
            }
            else {
                lo = mid+1;
            }
        }

        return lo;
    }
};
