#include <vector>
#include <unordered_map>

using namespace std;

class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        // Map each value in nums to its current index
        unordered_map<int, int> pos;
        pos.reserve(nums.size());
        
        for (int i = 0; i < nums.size(); ++i) {
            pos[nums[i]] = i;
        }
        
        // Apply each replacement in O(1) average time
        for (const auto& op : operations) {
            int oldVal = op[0];
            int newVal = op[1];
            
            int idx = pos[oldVal];
            nums[idx] = newVal;
            
            // Update the map with the new value's position and remove the old one
            pos.erase(oldVal);
            pos[newVal] = idx;
        }
        
        return nums;
    }
};