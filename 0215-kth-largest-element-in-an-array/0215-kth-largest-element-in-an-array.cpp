class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int low = *min_element(nums.begin(), nums.end());
        int high = *max_element(nums.begin(), nums.end());

        while (low < high) {
            int mid = low + (high - low + 1) / 2; // upper mid to avoid infinite loop
            int count = 0;

            for (int num : nums) {
                if (num >= mid) {
                    count++;
                }
            }

            if (count >= k) {
                low = mid;      // mid is a valid candidate; try a larger value
            } else {
                high = mid - 1; // too few elements >= mid; search lower
            }
        }

        return low;
    }
};