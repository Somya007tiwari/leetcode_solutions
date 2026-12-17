class Solution {
public:
    void solve(int index, vector<int>& nums, vector<vector<int>>& ans) {
        // Base case: saari positions fix ho gayi, nums khud ek permutation hai
        if (index == nums.size()) {
            ans.push_back(nums);
            return;
        }

        for (int i = index; i < nums.size(); i++) {
            // index wali position par nums[i] ko laao
            swap(nums[index], nums[i]);

            solve(index + 1, nums, ans); // agli position fix karo

            // backtrack: swap wapas karo taaki array pehle jaisa ho jaye
            swap(nums[index], nums[i]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        solve(0, nums, ans);
        return ans;
    }
};