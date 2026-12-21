class Solution {
public:
    vector<int> countBits(int n) {
        //first convert the numbers into binary then count 1s
        //in ex-1 we got n=2 then we are gonna write the binary numbers till n and in each number we are gonna count 1s 
        vector<int> ans(n + 1, 0);
        for (int i = 1; i <= n; ++i) {
            ans[i] = ans[i >> 1] + (i & 1);
        }
        return ans;
    }
};