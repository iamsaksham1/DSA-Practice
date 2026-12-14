class Solution {
public:
    int divisorSubstrings(int num, int k) {
        string s = to_string(num);
        int n = static_cast<int>(s.size());
        int sundarta = 0;
        for (int i = 0; i + k <= n; i++) {
            int val = stoi(s.substr(i, k));
            if (val != 0 && num % val == 0) {
                sundarta++;
            }
        }
        return sundarta;
    }
};