class Solution {
public:
    int numberOfAlternatingGroups(vector<int>& colors) {
        int n = static_cast<int>(colors.size());
        int count=0;
        for (int i =0; i < n; i++) {
            int first= colors[i];
            int second=colors[(i + 1)% n];
            int third =colors[(i + 2)% n];

            if (first!=second && second !=third) {
                count++;
            }
        }
        return count;
    }
};