class Solution {
public:
    int longestAlternatingSubarray(vector<int>& nums, int threshold) {
        int n = static_cast<int>(nums.size());
        int best = 0;

        for (int l = 0; l < n; l++) {
            if (nums[l] % 2 != 0 || nums[l] > threshold) {
                continue;
            }

            int r = l + 1;
            while (r < n && nums[r] <= threshold && nums[r] % 2 != nums[r - 1] % 2) {
                r++;
            }

            best = max(best, r - l);
        }

        return best;
    }
};

// couldn't understand :(())