class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();

        sort(numbers.begin(), numbers.end());

        int l=0, r=n-1;

        while(l<r) {
            int cur_sum = numbers[l]+numbers[r];
            if(cur_sum == target){
                return {l+1, r+1};
            }
            else if(cur_sum>target) {
                r--;
            }
            else {
                l++;
            }
        }

        return {-1,-1};
    }
};
