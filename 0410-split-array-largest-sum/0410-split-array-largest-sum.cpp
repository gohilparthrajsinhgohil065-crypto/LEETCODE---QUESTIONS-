class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(), nums.end());
        int high = 0;

        for (int i = 0; i < nums.size(); i++) {
            high += nums[i];
        }

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int parts = 1;
            int sum = 0;

            for (int i = 0; i < nums.size(); i++) {
                if (sum + nums[i] > mid) {
                    parts++;
                    sum = nums[i];
                }
                else {
                    sum += nums[i];
                }
            }

            if (parts <= k) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};