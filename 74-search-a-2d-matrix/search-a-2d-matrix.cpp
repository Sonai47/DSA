class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int row = matrix.size();
        int col = matrix[0].size();

        int high = row*col - 1;
        int low = 0;

        while(low <= high){
            int mid = low+(high-low)/2;
            int midrow = mid/col;
            int midcol = mid%col;

            if(target == matrix[midrow][midcol]){
                return true;
            }else if(target <matrix[midrow][midcol]){
                high = mid-1;
            }else {
                low = mid+1;
            }
        }
        return false;
    }
};