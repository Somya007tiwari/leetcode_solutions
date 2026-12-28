class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        // d = difference array, d[l] += 1 aur d[r + 1] -= 1 se range [l, r] mark hoti hai
        vector<int> d(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                d[l]++;
                d[r + 1]--; // d ka size n + 1 hai, isliye r + 1 = n bhi safe hai
            }
        }

        // Prefix sum se covered[i] nikalo: > 0 matlab koi bulb roshan kar raha hai
        vector<bool> covered(n, false);
        int running = 0;
        for (int i = 0; i < n; i++) {
            running += d[i];
            covered[i] = (running > 0);
        }

        // Greedy: pehli uncovered position par bulb i+1 par lagao
        int count = 0;
        int i = 0;
        while (i < n) {
            if (covered[i]) {
                i++;       // pehle se roshan hai, aage badho
            } else {
                count++;   // naya bulb lagaya
                i += 3;    // wo i, i+1, i+2 cover karta hai, seedha i+3 par jao
            }
        }
        return count;
    }
};