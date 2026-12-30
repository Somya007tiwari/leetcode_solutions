class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        // Pehla pass: har string ki frequency count karo
        unordered_map<string, int> freq;
        for (const string& s : arr) {
            freq[s]++;
        }

        // Doosra pass: array ke original order mein chalo
        for (const string& s : arr) {
            // Frequency 1 hai to distinct hai
            if (freq[s] == 1) {
                k--;                    // ek aur distinct mila
                if (k == 0) return s;   // k-th distinct mil gaya
            }
        }

        // Kam distinct strings the
        return "";
    }
};