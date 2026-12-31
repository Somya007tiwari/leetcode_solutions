class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        unordered_map<int, int> degree;

        for (auto& e : edges) {
            degree[e[0]]++;
            degree[e[1]]++;
        }

        for (auto& [node, deg] : degree) {
            if (deg == n - 1) return node;
        }
        return -1;
    }
};