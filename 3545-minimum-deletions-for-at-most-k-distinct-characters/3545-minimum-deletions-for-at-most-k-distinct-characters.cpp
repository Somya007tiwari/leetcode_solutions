class Solution {
public:
    int minDeletion(string s, int k) {
        // Har letter ki frequency count karo
        vector<int> freq(26, 0);
        for (char c : s) freq[c - 'a']++;

        // Sirf wo frequencies lo jo zero nahi hain
        vector<int> counts;
        for (int f : freq) if (f > 0) counts.push_back(f);

        int d = counts.size(); // distinct letters ki ginti

        // Pehle se k ya usse kam distinct hain, kuch delete nahi karna
        if (d <= k) return 0;

        // Ascending sort: sabse kam frequency wale letters pehle
        sort(counts.begin(), counts.end());

        // Pehle (d - k) sabse chhote letters poore delete karo
        int deletions = 0;
        for (int i = 0; i < d - k; i++) {
            deletions += counts[i];
        }
        return deletions;
    }
};