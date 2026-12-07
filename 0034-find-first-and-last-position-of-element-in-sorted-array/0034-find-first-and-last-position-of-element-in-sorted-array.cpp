class Solution {
public:
    int lowerBound(vector<int>& nums, int x){
        int low = 0, high = nums.size() - 1;
        int ans = nums.size();
        while(low <= high){
            int mid = (low + high) / 2;
            if(nums[mid] >= x){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    } 

    int upperBound(vector<int>& nums, int x){
        int low = 0, high = nums.size() - 1;
        int ans = nums.size();
        while(low <= high){
            int mid = (low + high) / 2;
            if(nums[mid] > x){
                ans = mid;
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }
        return ans;
    } 
    vector<int> searchRange(vector<int>& nums, int target) {

        // 1. Linear Search with O(n) time complexity
        // int first = -1;
        // int last = -1;
        // for (int i = 0; i < nums.size(); i++) {
        //     if (nums[i] == target) {
        //         if (first == -1) {
        //             first = i;
        //         }
        //         last = i;
        //     }
        // }
        // return {first, last};

        // 2. Binary Search with O(log n) time complexity
        int lb = lowerBound(nums, target);
        if(lb == nums.size() || nums[lb] != target) return {-1, -1};
        return {lb, upperBound(nums, target) - 1};

    }
};