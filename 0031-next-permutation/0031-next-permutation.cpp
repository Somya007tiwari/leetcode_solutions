class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();

        // Step 1: break point dhoondo (right se pehla i jahan nums[i] < nums[i+1])
        int idx = -1;
        for (int i = n - 2; i >= 0; i--) {
            if (nums[i] < nums[i + 1]) {
                idx = i;
                break;
            }
        }

        // Agar break point nahi mila, array descending hai (sabse bada permutation)
        // To poora reverse karke sabse chhota bana do
        if (idx == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }

        // Step 2: right se pehla element dhoondo jo nums[idx] se bada ho, aur swap karo
        // (>) use karo, >= nahi, kyunki duplicates ho sakte hain
        for (int i = n - 1; i > idx; i--) {
            if (nums[i] > nums[idx]) {
                swap(nums[i], nums[idx]);
                break;
            }
        }

        // Step 3: idx ke baad wala hissa reverse karo taaki sabse chhota arrangement mile
        reverse(nums.begin() + idx + 1, nums.end());
    }
};