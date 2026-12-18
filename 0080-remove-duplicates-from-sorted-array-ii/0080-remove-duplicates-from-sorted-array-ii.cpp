class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        // Har element ki frequency count karo
        // map sorted order mein rakhta hai, isliye order bhi maintain hota hai
        map<int, int> freq;
        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
        }

        int index = 0;
        for (auto it : freq) {
            // Har element sirf maximum 2 baar likhna hai
            int times = min(it.second, 2);
            while (times--) {
                nums[index] = it.first;
                index++;
            }
        }

        // index hi final length hai
        return index;
    }
};