// Brute Force: T.C = O(n1+n2) and S.C = O(n1 + n2)
// class Solution {
// public:
//     double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
//         vector<double> nums3;
//         int n1 = nums1.size();
//         int n2 = nums2.size();
//         int i = 0, j=0;
//         while(i < n1 && j < n2){
//             if(nums1[i] < nums2[j]) nums3.push_back(nums1[i++]);
//             else nums3.push_back(nums2[j++]);
//         }
//         while(i < n1) nums3.push_back(nums1[i]);
//         while(j < n2) nums3.push_back(nums2[j]);
//         int n = nums3.size();
//         if(n % 2 == 1) return nums3[n/2];
//         else return (nums3[n/2] + nums3[n/2 - 1]);
//     }
// };

// Better Solution T.C = O(n1 + n2) and S.C =O(1)
// class Solution {
// public:
//     double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
//         int n1 = nums1.size();
//         int n2 = nums2.size();
//         int n = n1 + n2;
//         int idx2 = n / 2;
//         int idx1 = idx2 - 1;
//         int i = 0, j=0;
//         int cnt = 0;
//         int idx1el = -1, idx2el = -1;
//         while(i < n1 && j < n2){
//             if(nums1[i] < nums2[j]){
//                 if(cnt == idx1) idx1el = nums1[i];
//                 if(cnt == idx2) idx2el = nums1[i];
//                 cnt++;
//                 i++;
//             }
//             else {
//                 if(cnt == idx1) idx1el = nums2[j];
//                 if(cnt == idx2) idx2el = nums2[j];
//                 cnt++;
//                 j++;    
//             }
//         }

//         while(i < n1) {
//             if(cnt == idx1) idx1el = nums1[i];
//             if(cnt == idx2) idx2el = nums1[i];
//             cnt++;
//             i++;
//         }
//         while(j < n2){
//             if(cnt == idx1) idx1el = nums2[j];
//             if(cnt == idx2) idx2el = nums2[j];
//             cnt++;
//             j++;
//         } 
//         if(n % 2 == 1) return idx2el;
//         else return (idx1el + idx2el) / 2.0;
//     }
// };


// Binary Search: T.C = O(log(n1 +n2))
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if (nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1); // binary search on smaller array
        }

        int n1 = nums1.size();
        int n2 = nums2.size();
        int n = n1 + n2;
        int left = (n1 + n2 + 1) / 2;
        int low = 0, high = n1;

        while (low <= high) {
            int mid1 = (low + high) >> 1;
            int mid2 = left - mid1;

            int l1 = INT_MIN, l2 = INT_MIN;
            int r1 = INT_MAX, r2 = INT_MAX;

            if (mid1 < n1) r1 = nums1[mid1];
            if (mid2 < n2) r2 = nums2[mid2];
            if (mid1 - 1 >= 0) l1 = nums1[mid1 - 1];
            if (mid2 - 1 >= 0) l2 = nums2[mid2 - 1];

            if (l1 <= r2 && l2 <= r1) {
                if (n % 2 == 1) return max(l1, l2);
                return (double)(max(l1, l2) + min(r1, r2)) / 2.0;
            } else if (l1 > r2) {
                high = mid1 - 1;
            } else {
                low = mid1 + 1;
            }
        }
        return 0;
    }
};