class Solution {
public:
    int countKConstraintSubstrings(string s, int k) {
        int n = static_cast<int>(s.size());
        int cnt[2] = {0, 0};
        int left = 0;
        long long ans=0;
        for (int right=0; right < n; right++) {
            cnt[s[right] - '0']++;
            while(cnt[0] > k && cnt[1] > k) {
                cnt[s[left] - '0']--;
                left++;
            }
            ans+=(right - left + 1);
        }
        return static_cast<int>(ans); // idk 
    }
};