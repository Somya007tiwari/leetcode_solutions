class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // st[i] = 1 matlab bulb i on hai, shuru mein sab off (0)
        vector<int> st(101, 0);

        for (int b : bulbs) {
            st[b] ^= 1; // toggle: 0 -> 1 aur 1 -> 0
        }

        vector<int> ans;
        // 1 se 100 tak ascending jaane se answer apne aap sorted milega
        for (int i = 1; i <= 100; i++) {
            if (st[i] == 1) ans.push_back(i);
        }
        return ans;
    }
};