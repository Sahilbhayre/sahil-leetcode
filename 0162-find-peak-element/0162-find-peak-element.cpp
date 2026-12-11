class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();

        // 1. Brute Force
        // for(int i=0; i<n; i++){
        //     if((i==0 || nums[i-1] < nums[i]) && (i==n-1 || nums[i+1] < nums[i])){
        //         return i;
        //     }
        // }
        // return -1;

        // 2. Linear Search
        int low = 1;
        int high = n - 2;
        if(n == 1) return 0;
        if(nums[0] > nums[1]) return 0;
        if(nums[n-1] > nums[n-2]) return n-1;

        while(low <= high){
            int mid = (low + high) / 2;

            if(nums[mid-1] < nums[mid] && nums[mid+1] < nums[mid]) return mid;

            else if(nums[mid] > nums[mid - 1]) low = mid + 1;

            else high = mid - 1;
        }
        return -1;
    }
};