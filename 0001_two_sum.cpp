// LeetCode #1: Two Sum | Time: O(N) | Space: O(N)
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
         unordered_map<int, int> seen;
        int n = nums.size();{
        for (int i = 0; i < n; i++) {
            int a = target - nums[i];
            if (seen.count(a)) {
                return {seen[a], i};
            }
            seen[nums[i]] = i;
        }}
        return {};
    }
};
