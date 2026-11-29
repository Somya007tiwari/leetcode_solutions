class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    void unite(int x, int y) {
        x = find(x);
        y = find(y);

        if (x != y) {
            parent[x] = y;
        }
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {

        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        vector<bool> ans;

        for (auto &req : requests) {

            int u = find(req[0]);
            int v = find(req[1]);

            // Already friends
            if (u == v) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;

            // Check all restrictions
            for (auto &r : restrictions) {

                int x = find(r[0]);
                int y = find(r[1]);

                // Merging u and v must not violate restrictions
                if ((u == x && v == y) ||
                    (u == y && v == x)) {

                    valid = false;
                    break;
                }
            }

            if (valid) {
                unite(u, v);
                ans.push_back(true);
            }
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};
