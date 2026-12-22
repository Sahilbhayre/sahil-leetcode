// class Solution {
// public:
//     bool canWePlace(vector<int>& position, int dist, int m){
//         int cntBalls = 1;
//         int last = position[0];
//         for(int i=0; i<position.size(); i++){
//             if((position[i] - last) >= dist){
//                 cntBalls++;
//                 last = position[i];
//             }
//         }
//         if(cntBalls >= m) return true;
//         else return false;
//     }
//     int maxDistance(vector<int>& position, int m) {
//         sort(position.begin(), position.end());
//         int maxi = *max_element(begin(position), end(position));
//         int mini = *min_element(begin(position), end(position));

//         for(int i=1; i <= maxi - mini; i++){
//             if(canWePlace(position, i, m) == true) continue;
//             else return (i-1);
//         }
//         return -1;
//     }
// };

class Solution{
public:

    bool isPossible(vector<int>& position, int balls, int dist){
        int cnt = 1;
        int last = position[0];
        for(int i=0; i<position.size(); i++){
            if((position[i] - last) >= dist){
                cnt++;
                last = position[i];
            }
            if(cnt >= balls) return true;
        }
        return false;
    }

    int maxDistance(vector<int>& position, int m){
        sort(position.begin(), position.end());
        int maxi = *max_element(begin(position), end(position));
        int mini = *min_element(begin(position), end(position));
        int low = 0, high = maxi-mini;

        while(low <=high){
            int mid = low + (high - low) / 2;
            if(isPossible(position, m, mid)){
                low = mid+1;
            }
            else high = mid-1;
        }
        return high;
    }
};