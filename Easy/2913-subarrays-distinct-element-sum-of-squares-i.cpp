class Solution {
public:
    int sumCounts(vector<int>& nums) {
        int total = 0;

        for (int start = 0; start < nums.size(); ++start) {
            unordered_set<int> distinct;
            for (int end = start; end < nums.size(); ++end) {
                distinct.insert(nums[end]);
                int count = distinct.size();
                total += count * count;
            }
        }

        return total;
    }
};
