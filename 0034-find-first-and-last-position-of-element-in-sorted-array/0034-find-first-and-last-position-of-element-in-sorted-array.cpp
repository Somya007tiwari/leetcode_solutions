class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        // pehla element jo >= target ho
        int first = lower_bound(nums.begin(), nums.end(), target) - nums.begin();

        // target array mein hai hi nahi
        if (first == nums.size() || nums[first] != target) return {-1, -1};

        // pehla element jo > target ho, usse ek pehle last occurrence hai
        int last = upper_bound(nums.begin(), nums.end(), target) - nums.begin() - 1;

        return {first, last};
    }
};