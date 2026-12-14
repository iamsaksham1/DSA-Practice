class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans;
        int depth = 0;

        for (char c : s) {
            if (c == '(') {
                if (depth > 0) {
                    ans.push_back(c);
                }
                depth++;
            } else { // c == ')'
                depth--;
                if (depth > 0) {
                    ans.push_back(c);
                }
            }
        }
// returning the final result :)
        return ans;
    }
};