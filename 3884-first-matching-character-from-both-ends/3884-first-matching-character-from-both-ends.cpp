class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();
        
        // Only need to check up to the middle of the string
        for (int i = 0; i <= n / 2; ++i) {
            if (s[i] == s[n - i - 1]) {
                return i;
            }
        }
        
        return -1;
    }
};