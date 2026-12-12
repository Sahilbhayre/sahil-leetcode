// class Solution {
// public:
//     int smallestDivisor(vector<int>& nums, int threshold) {
//         int maxi = *max_element(nums.begin(), nums.end());
//         for(int d=1; d<=maxi; d++){
//             int sum = 0;
//             for(int i=0; i<nums.size(); i++){
//                 sum += ceil((double)nums[i]/d);
//             }
//             if(sum <= threshold) return d;
//         }
//         return -1;
//     }
// };

class Solution {
public:
    int sumOfD(vector<int>& nums, int mid){
        long long sum = 0;
        for(int i=0; i < nums.size(); i++){
            sum += ceil((double)nums[i] / mid);
        }
        return sum;
    }

    int smallestDivisor(vector<int>& nums, int threshold) {
        int maxi = *max_element(nums.begin(), nums.end());
        int low = 1, high = maxi, ans = -1;
        while(low <= high){
            int mid = (low + high) / 2;
            if(sumOfD(nums, mid) <= threshold){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    }
};