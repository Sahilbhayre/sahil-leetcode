class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int maxi = *max_element(piles.begin(), piles.end());

        int low = 1, high = maxi;

        while(low <= high){
            int mid = (low + high) / 2;
            long long totalHrs = 0;
            for(int i = 0; i < piles.size(); i++){
                totalHrs += (piles[i] + mid - 1) / mid;
            }

            if(totalHrs <= h) high = mid - 1;
            else low = mid + 1;
        }
        return low; 

        //int maxi = *max_element(piles.begin(), piles.end());
        // for(int k = 1; k <= maxi; k++) {
        //     int totalHours = 0;

        //     for(int i = 0; i < piles.size(); i++) {
        //         totalHours += ceil((double)piles[i] / k);
        //     }

        //     if(totalHours <= h) {
        //         return k;
        //     }
        // }

        // return maxi;
    }
};