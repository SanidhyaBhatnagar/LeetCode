class Solution {
public:
        bool bsrch(vector<vector<int>> &vec, int st, int target){
            int row_size = vec[0].size();
            
            int l = 0, r = row_size - 1;

            while(l <= r){
                int mid = (l+r)/2;
                if(vec[st][mid] == target)return true;
                else{
                    if(target > vec[st][mid] ) l  = mid+1;
                    else{
                        r = mid-1;
                    }
                }
            }
            return false;
        }
    
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        
        int m =matrix.size(), n = matrix[0].size();
        int low = 0, high = m-1;

        while(low <= high){
            int mid = (low+high)/2;
            if(matrix[mid][0] <= target && target <= matrix[mid][n-1]){
                return bsrch(matrix, mid, target);
            }
            else{
                if(target > matrix[mid][n-1])low = mid+1;
                else{
                    high = mid-1;
                }
            }

        }
        return false;

    }
};