class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // key = sorted string, value = us key wale saare original strings
        unordered_map<string, vector<string>> mp;

        for (string s : strs) {
            string key = s;
            sort(key.begin(), key.end()); // "eat" -> "aet", "tea" -> "aet"
            mp[key].push_back(s);         // same key wale ek hi group mein jaayenge
        }

        // Map ke saare groups ko answer mein daal do
        vector<vector<string>> ans;
        for (auto it : mp) {
            ans.push_back(it.second);
        }
        return ans;
    }
};