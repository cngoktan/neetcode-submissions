class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        std::unordered_set<int> set(nums.begin(), nums.end());
        int best = 0;
        for (int x : set) {
            if (set.contains(x-1)) continue;

            int len = 1;
            while (set.contains(x + len)) {
                ++len;
            }
            best = std::max(best, len);
        }

        return best;
    }
};
