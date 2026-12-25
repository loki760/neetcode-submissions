class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int tot_prod = 1, prod_no_zero = 1;
        int n = nums.size();
        int zero_cnt = 0;

        for(auto num:nums) {
            if(num != 0) prod_no_zero *= num;
            if(num == 0) zero_cnt++;
            tot_prod *= num;
        }

        if(zero_cnt > 1) prod_no_zero = 0;

        cerr<<tot_prod<<' '<<prod_no_zero;

        vector<int> ans(n);

        for(int i=0; i<n; i++) {
            if(tot_prod == 0 && nums[i] != 0) ans[i] = 0;
            else if(tot_prod == 0 && nums[i] == 0) ans[i] = prod_no_zero;
            else ans[i] = tot_prod/nums[i];
        }

        return ans;
    }
};
