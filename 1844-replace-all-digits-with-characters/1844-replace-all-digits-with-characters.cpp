class Solution {
public:
    string replaceDigits(string s) {
        // Sirf odd indices par jao (1, 3, 5, ...) kyunki wahi digits hain
        for (int i = 1; i < s.size(); i += 2) {
            // s[i - 1] letter hai, s[i] - '0' shift ki value hai
            s[i] = s[i - 1] + (s[i] - '0');
        }
        return s; // s ko seedha change kar diya, koi extra string nahi
    }
};