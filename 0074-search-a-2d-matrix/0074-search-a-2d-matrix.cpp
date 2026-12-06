class Solution {
public:
    bool search(vector<vector<int>>& mat, int target , int row){
        int n = mat[0].size();
        int st = 0;
        int end = n-1;
        while(st <= end){
            int mid = st + (end - st) / 2;
            if(target == mat[row][mid]){
                return true;
            }
            else if(target < mat[row][mid]){
                end = mid - 1;
            }
            else{
                st = mid + 1;
            }
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& mat, int target) {
        int m = mat.size();
        int n = mat[0].size();
        
        int stRow = 0;
        int endRow = m - 1;

        while(stRow <= endRow){
            int midRow = stRow + (endRow - stRow) / 2;
            if(target >= mat[midRow][0] && target <= mat[midRow][n-1]){
                //call a another function search
                return search(mat , target , midRow);
            }
            else if(target > mat[midRow][n-1]){
                stRow = midRow + 1;
            }
            else{
                endRow = midRow - 1;
            }
        }
        return false;
    }
};