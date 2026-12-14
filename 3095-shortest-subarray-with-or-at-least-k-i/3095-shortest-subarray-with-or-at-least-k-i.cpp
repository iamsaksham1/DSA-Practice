class Solution {
public:
    int minimumSubarrayLength(vector<int>& nums, int k) {
        int n = static_cast<int>(nums.size());
        int bitCount[32] = {0};
        int currOr = 0;
        int ans = n + 1;
        int left = 0;

        for (int right = 0; right < n; right++) {
            currOr |= nums[right];
            for (int b = 0; b < 32; b++) {
                if ((nums[right] >> b) & 1) {
                    bitCount[b]++;
                }
            }

            while (currOr >= k && left <= right) {
                ans = min(ans, right - left + 1);

                for (int b = 0; b < 32; b++) {
                    if ((nums[left] >> b) & 1) {
                        bitCount[b]--;
                        if (bitCount[b] == 0) {
                            currOr &= ~(1 << b);
                        }
                    }
                }
                left++;
            }
        }

        return ans > n ? -1 : ans;
    }
};

// ai coded - recap needed