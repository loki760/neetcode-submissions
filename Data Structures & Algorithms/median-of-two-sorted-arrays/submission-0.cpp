class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums1.size()>nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int n = nums1.size(), m = nums2.size();
        int half = (n+m+1)/2;

        int lo = 0, hi = n;

        while(lo<=hi) {
            int mid = (lo+hi)/2;

            int l1 = (mid == 0) ? INT_MIN : nums1[mid-1];
            int r1 = (mid == n) ? INT_MAX : nums1[mid];

            int l2 = (half-mid == 0) ? INT_MIN : nums2[half-mid-1];
            int r2 = (half-mid == m) ? INT_MAX : nums2[half-mid];

            if(l1<=r2 && l2<=r1) {
                if((n+m)%2) return max(l1,l2);

                return (max(l1,l2)+min(r1,r2))/2.0;
            }

            if(l1>r2) {
                hi = mid-1;
            }
            else {
                lo = mid+1;
            }
        }

        return 0;
    }
};