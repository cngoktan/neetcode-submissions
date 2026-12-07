class Solution {
public:
    int longestConsecutive(vector<int>& nums) {

        int max = 1;
        if (nums.size() == 0) return 0;
        std::sort(nums.begin(), nums.end());

        std::map<int, int> hash;
        for (const auto& i : nums) {
            if (!hash.contains(i-1)) {
                hash[i] = 1;
            } else {
                int count = hash.at(i-1);
                hash[i] = ++count;
                max = std::max(max, count);
            }
        }
        return max;
    }
};
