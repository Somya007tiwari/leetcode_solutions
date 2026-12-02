class Solution {
    vector<int> parent, rnk;

    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);   // path compression
    }

    void unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return;
        if (rnk[a] < rnk[b]) swap(a, b);
        parent[b] = a;
        if (rnk[a] == rnk[b]) rnk[a]++;
    }

public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        rnk.assign(n, 0);
        iota(parent.begin(), parent.end(), 0);

        for (auto &p : pairs) unite(p[0], p[1]);

        unordered_map<int, vector<int>> groups;   // root -> indices
        for (int i = 0; i < n; i++)
            groups[find(i)].push_back(i);

        for (auto &[root, idx] : groups) {
            string chars;
            for (int i : idx) chars += s[i];
            sort(chars.begin(), chars.end());
            for (int k = 0; k < idx.size(); k++)
                s[idx[k]] = chars[k];
        }
        return s;
    }
};