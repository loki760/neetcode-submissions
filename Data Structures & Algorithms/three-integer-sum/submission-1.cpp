class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();

        vector<vector<int>> ans;

        sort(nums.begin(), nums.end());

        for(int i=0; i<n-2; i++) {
            if(i>0 && nums[i] == nums[i-1]) continue;

            int target = 0-nums[i];
            int l=i+1, r=n-1;

            while(l<r) {
                int cur_sum = nums[l]+nums[r];

                if(cur_sum == target) {
                    ans.push_back({-target, nums[l], nums[r]});
                    l++;
                    r--;

                    while(l<r && nums[l] == nums[l-1]) l++;
                    while(l<r && nums[r] == nums[r+1]) r--;
                }
                else if(cur_sum>target) {
                    r--;
                }
                else {
                    l++;
                }
            }
        }

        return ans;
    }
};
