class Solution {
public:
    int trap(vector<int>& height) {
        if(height.empty()) return 0;

        int l = 0, r = height.size()-1;
        int leftMx = height[l], rightMx = height[r];
        int ans = 0;

        while(l<r) {
            if(leftMx < rightMx) {
                l++;
                leftMx = max(leftMx, height[l]);
                ans += leftMx - height[l];
            }
            else {
                r--;
                rightMx = max(rightMx, height[r]);
                ans += rightMx - height[r];
            }
        }

        return ans;
    }
};
