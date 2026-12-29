// class Solution {
// public:
    
//     bool bs(vector<int> mat, int tar){
//         int low = 0, high = mat.size() - 1;
//         while(low <= high){
//             int mid = (low + high) / 2;
//             if(mat[mid] == tar) return true;
//             else if(mat[mid] < tar) low = mid + 1;
//             else high = mid - 1;
//         }
//         return false;
//     }

//     bool searchMatrix(vector<vector<int>>& matrix, int target) {
//         int n = matrix.size();
//         int m = matrix[0].size();
//         for(int i=0; i<n; i++){
//             int idx = bs(matrix[i], target);
//             if(idx == true) return true;
//         }
//         return false;
//     }
// };


class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int n = matrix.size();
        int m = matrix[0].size();
        int r = 0, c = m-1;
        while(r < n && c >= 0){
            if(matrix[r][c] == target) return true;
            else if(matrix[r][c] < target) r++;
            else c--;
        }
        return false;
    }
};