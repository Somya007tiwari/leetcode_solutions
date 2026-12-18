class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        // i = result array mein agla likhne wali position
        int i = 0;

        for (int j = 0; j < nums.size(); j++) {
            // Pehle 2 elements hamesha valid hain (max 2 allowed hain)
            // Uske baad: agar nums[j] != nums[i-2], to teesri copy nahi banegi
            if (i < 2 || nums[j] != nums[i - 2]) {
                nums[i] = nums[j]; // valid element ko result mein daalo
                i++;
            }
            // warna nums[j] teesri copy hai, skip karo
        }

        // i result ki length hai
        return i;
    }
};