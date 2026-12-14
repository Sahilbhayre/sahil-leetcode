// class Solution {
// public:
//     int day_r(vector<int>& weights, int cap) {
//         int day = 1, load = 0;
//         int n = weights.size();
//         for (int i = 0; i < n; i++) {
//             if ((load + weights[i]) > cap) {
//                 day++;
//                 load = weights[i];
//             } else {
//                 load += weights[i];
//             }
//         }
//         return day;
//     }

//     int shipWithinDays(vector<int>& weights, int days) {
//         int sum = accumulate(weights.begin(), weights.end(), 0);
//         int maxCap = *max_element(weights.begin(), weights.end());
//         for (int cap = maxCap; cap <= sum; cap++) {
//             int days_req = day_r(weights, cap);
//             if (days_req <= days) {
//                 return cap;
//             }
//         }
//         return sum;
//     }
// };

class Solution {
public:
    int findD(vector<int>& weights, int cap){
        int days = 1, load = 0;
        for(int i=0; i<weights.size(); i++){
            if((load + weights[i]) > cap){
                days++;
                load = weights[i];
            }
            else{
                load += weights[i];
            }
        }
        return days;
    }
    int shipWithinDays(vector<int>& weights, int days){
        int sum = accumulate(weights.begin(), weights.end(), 0);
        int maxCap = *max_element(weights.begin(), weights.end());

        int low = maxCap, high = sum;
        while(low <= high){
            int mid = (low + high) / 2;
            int noOfD = findD(weights, mid);
            if(noOfD <= days){
                high = mid - 1;
            }
            else low = mid + 1;
        }
        return low;
    }
};