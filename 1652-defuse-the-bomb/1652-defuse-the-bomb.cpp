class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n = static_cast<int>(code.size());
        vector<int> ans(n, 0);
        if (k == 0) {
            return ans;
        }

        int winLen = abs(k);
        int start = (k > 0) ? 1 : (n - winLen);
        int winSum = 0;
        for (int offset = 0; offset < winLen; offset++) {
            winSum += code[(start + offset) % n];
        }
        for (int i = 0; i < n; i++) {
            ans[i]=winSum;
            winSum-=code[start % n];
            winSum+=code[(start + winLen) % n];
            start++;
        }
        return ans;
    }
};