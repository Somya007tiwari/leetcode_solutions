class Solution {
public:
    string a, b;
    int n, m;
    // memo[i][j][diff + 1000] : -1 = abhi nahi nikala, 0 = false, 1 = true
    vector<vector<vector<signed char>>> memo;

    bool solve(int i, int j, int diff) {
        // Dono strings khatam: tabhi valid jab dono ne barabar chars banaye
        if (i == n && j == m) return diff == 0;

        signed char &res = memo[i][j][diff + 1000];
        if (res != -1) return res;

        bool ans = false;

        if (diff == 0) {
            // Case 1: dono letters hain aur barabar hain, dono ek step aage
            if (i < n && j < m && isalpha(a[i]) && isalpha(b[j]) && a[i] == b[j])
                ans = solve(i + 1, j + 1, 0);

            // Case 2: s1 ka digit number shuru karta hai (1 se 3 digits tak parse karo)
            if (!ans && i < n && isdigit(a[i])) {
                int num = 0;
                for (int k = i; k < n && k < i + 3 && isdigit(a[k]); k++) {
                    num = num * 10 + (a[k] - '0');
                    if (solve(k + 1, j, num)) { ans = true; break; } // s1 aage nikal gaya
                }
            }

            // Case 3: s2 ka digit number shuru karta hai
            if (!ans && j < m && isdigit(b[j])) {
                int num = 0;
                for (int k = j; k < m && k < j + 3 && isdigit(b[k]); k++) {
                    num = num * 10 + (b[k] - '0');
                    if (solve(i, k + 1, -num)) { ans = true; break; } // s2 aage nikal gaya
                }
            }
        }
        else if (diff > 0) {
            // s1 aage hai, isliye s2 ko move karna padega
            if (j < m) {
                if (isalpha(b[j])) {
                    // ek letter se diff 1 kam ho jata hai
                    ans = solve(i, j + 1, diff - 1);
                } else {
                    int num = 0;
                    for (int k = j; k < m && k < j + 3 && isdigit(b[k]); k++) {
                        num = num * 10 + (b[k] - '0');
                        if (solve(i, k + 1, diff - num)) { ans = true; break; }
                    }
                }
            }
            // j == m ho to s2 aur chars nahi de sakta, ans false hi rahega
        }
        else {
            // s2 aage hai, isliye s1 ko move karna padega
            if (i < n) {
                if (isalpha(a[i])) {
                    ans = solve(i + 1, j, diff + 1);
                } else {
                    int num = 0;
                    for (int k = i; k < n && k < i + 3 && isdigit(a[k]); k++) {
                        num = num * 10 + (a[k] - '0');
                        if (solve(k + 1, j, diff + num)) { ans = true; break; }
                    }
                }
            }
        }

        return res = ans;
    }

    bool possiblyEquals(string s1, string s2) {
        a = s1; b = s2;
        n = a.size(); m = b.size();
        memo.assign(n + 1, vector<vector<signed char>>(m + 1, vector<signed char>(2001, -1)));
        return solve(0, 0, 0);
    }
};