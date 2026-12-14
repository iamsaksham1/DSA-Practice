class Solution {
private:
    char toggleCase(char c) {
        unsigned char uc = static_cast<unsigned char>(c);
        return islower(uc) ? static_cast<char>(toupper(uc)) : static_cast<char>(tolower(uc));
    }
public:
    string longestNiceSubstring(string s) {
        if (s.size() < 2) {
            return "";
        }

        unordered_set<char> seen(s.begin(), s.end());


        for (int i = 0; i < static_cast<int>(s.size()); i++) {
            if (!seen.count(toggleCase(s[i]))) {
                string prefix=longestNiceSubstring(s.substr(0, i));
                string suffix=longestNiceSubstring(s.substr(i + 1));
                return prefix.size()>=suffix.size() ? prefix : suffix;
            }
        }
        return s;
    }
};