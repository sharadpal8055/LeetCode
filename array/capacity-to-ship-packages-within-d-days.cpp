#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;

class Solution {
public:
    bool canShip(const vector<int>& weights, int days, int capacity) {
        int daysNeeded = 1;
        int currentWeight = 0;

        for (int w : weights) {
            if (currentWeight + w > capacity) {
                daysNeeded++;          // Need a new day
                currentWeight = w;     // Load this package on the new day
            } else {
                currentWeight += w;    // Load package on current day
            }
        }

        return daysNeeded <= days;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(), weights.end());
        
        int high = accumulate(weights.begin(), weights.end(), 0);
        
        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (canShip(weights, days, mid)) {
                ans = mid;        
                high = mid - 1;   
            } else {
                low = mid + 1;    
            }
        }

        return ans;
    }
};