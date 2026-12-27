class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size(), m = matrix[0].size();

        int l = 0, h = n-1;

        while(l<=h) {
            int mid = (l+h)/2;

            if(matrix[mid][0] == target) return true;
            else if(matrix[mid][0] > target) h = mid-1;
            else l = mid+1;
        }

        int row = (l==0)?0:l-1;

        l = 0, h = m-1;

        while(l<=h) {
            int mid = (l+h)/2;

            if(matrix[row][mid] == target) return true;
            else if(matrix[row][mid] > target) h = mid-1;
            else l = mid+1;
        }

        return false;
    }
};
