#include <algorithm>
#include <unordered_set>
#include <vector>
using namespace std;

class Solution {
public:
    // Approach 1: Hash set erase (O(n + m) avg time, O(n) extra space)
    vector<int> intersectionSet(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s(nums1.begin(), nums1.end());
        vector<int> ans;
        for (int x : nums2) {
            if (s.erase(x)) {
                ans.push_back(x);
            }
        }
        return ans;
    }

    // Approach 2: Sort + Two Pointers (O(n log n + m log m) time, O(1) extra space)
    vector<int> intersectionTwoPointers(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());

        vector<int> ans;
        int i = 0, j = 0;
        while (i < static_cast<int>(nums1.size()) && j < static_cast<int>(nums2.size())) {
            if (nums1[i] < nums2[j]) {
                i++;
            } else if (nums1[i] > nums2[j]) {
                j++;
            } else {
                if (ans.empty() || ans.back() != nums1[i]) {
                    ans.push_back(nums1[i]);
                }
                i++;
                j++;
            }
        }
        return ans;
    }
};