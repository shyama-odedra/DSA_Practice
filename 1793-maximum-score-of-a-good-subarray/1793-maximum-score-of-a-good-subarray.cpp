class Solution {
public:
    int maximumScore(vector<int>& nums, int k) {
        int n = nums.size();
        int left = k, right = k;
        int minVal = nums[k];
        int maxScore = nums[k];

        while (left > 0 || right < n - 1) {
            int leftVal = (left > 0) ? nums[left - 1] : 0;
            int rightVal = (right < n - 1) ? nums[right + 1] : 0;

            if (leftVal < rightVal) {
                right++;
                minVal = min(minVal, nums[right]);
            } else {
                left--;
                minVal = min(minVal, nums[left]);
            }

            maxScore = max(maxScore, minVal * (right - left + 1));
        }

        return maxScore;
    }
};