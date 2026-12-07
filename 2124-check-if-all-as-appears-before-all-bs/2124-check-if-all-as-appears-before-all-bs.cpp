class Solution {
public:
    bool checkString(string s) {
        char prev = '-1';

        for (char c : s) {
            if (prev == 'b' && c == 'a')
                return false;
            prev = c;
        }
        return true;
    }
};