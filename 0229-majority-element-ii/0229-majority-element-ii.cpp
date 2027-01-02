class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        int need = n / 3 + 1; // majority banne ke liye minimum itni frequency chahiye
        unordered_map<int, int> mp;// element -> uski frequency
        vector<int> ans;

        for (int x : nums) {
            mp[x]++; // current element ka count badhao

            // == use kiya hai (>= nahi), taaki element sirf ek baar push ho
            if (mp[x] == need) ans.push_back(x);

            if (ans.size() == 2) break; // dono mil gaye, loop band
        }
        return ans;
    }
};