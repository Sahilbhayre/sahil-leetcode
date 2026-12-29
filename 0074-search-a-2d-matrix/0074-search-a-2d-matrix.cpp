// 1 :-> Naive Approach
// class Solution {
// public:
//     bool searchMatrix(vector<vector<int>>& matrix, int target) {
//         int n = matrix[0].size();
//         int m = matrix[1].size();
//         for(int i=0; i<n; i++){
//             for(int j=0; j<m; j++){
//                 if(matrix[i][j] == target) return true;
//             }
//         }
//         return false;
//     }
// };


// 2 :-> Optimizied Approach
// class Solution {
// public:

//     bool bs(vector<int> mat, int target){
//         int low = 0, high = mat.size() - 1;
//         while(low <= high){
//             int mid = (low + high) / 2;
//             if(mat[mid] == target) return true;
//             if(mat[mid] <= target) low = mid + 1;
//             else high = mid - 1;
//         }
//         return false;
//     }

//     bool searchMatrix(vector<vector<int>>& matrix, int target) {
//         int n = matrix[0].size();
//         int m = matrix[1].size();
//         for(int i=0; i<n; i++){
//             if(matrix[i][0] <= target && target <= matrix[i][m-1]){
//                 return bs(matrix[i], target);
//             }
//         }
//         return false;
//     }
// };


// 3 :-> Matrix Flatten
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();
        int low = 0, high = n*m - 1;
        while(low <= high){
            int mid = (low + high) / 2;
            int row = mid / m;
            int col = mid % m;
            if(matrix[row][col] == target) return true;
            else if(matrix[row][col] < target) low = mid + 1;
            else high = mid - 1;
        }
        return false;
    }
};