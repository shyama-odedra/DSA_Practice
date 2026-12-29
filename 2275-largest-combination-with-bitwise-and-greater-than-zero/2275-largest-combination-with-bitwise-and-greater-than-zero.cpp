class Solution {
public:
    int largestCombination(vector<int>& candidates) {
        int ans=0;
        for (int bit=0; bit<24; ++bit) {
            int c=0;
            for (int num:candidates) {
                if ((num>>bit) &1) {
                    ++c;
                }
            }
            ans=max(ans, c);
        }
        return ans;
    }
};