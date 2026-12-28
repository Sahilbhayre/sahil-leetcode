class Solution {
public:
    vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        int idx = -1;
        int n = mat.size();
        int m = mat[0].size();
        int max_cnt = -1;
        for(int i=0; i<n; i++){
            int cnt_row = 0;
            for(int j=0; j<m; j++){
                cnt_row += mat[i][j];
            }
            if(cnt_row > max_cnt){
                max_cnt = cnt_row;
                idx = i;
            }
        }
        return {idx, max_cnt};
    }
};

// class Solution{
// public:
//     int loweBound(vector<int> arr, int n, int x){
//         int low = 0, high = n - 1;
//         int ans = n;
//         while(low<=high){
//             int mid = (low + high) / 2;
//             if(arr[mid] >= x){
//                 ans = mid;
//                 high = mid - 1;
//             }
//             else low = mid + 1;
//         }
//         return ans;
//     }

//     vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
//         int idx = -1;
//         int n = mat.size();
//         int m = mat[0].size();
//         int max_cnt = -1;
//         for(int i=0; i<n; i++){
//             sort(mat[i].begin(), mat[i].end());
//             int cnt_ones = m - loweBound(mat[i], m, 1);
//             if(max_cnt < cnt_ones){
//                 max_cnt = cnt_ones;
//                 idx = i;
//             }
//         }
//         return {idx, max_cnt};
//     }
// };