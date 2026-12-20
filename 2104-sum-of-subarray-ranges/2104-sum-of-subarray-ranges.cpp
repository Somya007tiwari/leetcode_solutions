class Solution {
public:
    // Saare subarrays ke maximums ka sum nikalta hai
    long long sumOfMax(vector<long long>& a) {
        int n = a.size();
        vector<int> left(n), right(n);
        stack<int> st;

        // left[i] = i ke left mein kitne positions tak a[i] max reh sakta hai
        // Strictly bada element milne par ruko, isliye <= wale pop karo
        for (int i = 0; i < n; i++) {
            while (!st.empty() && a[st.top()] <= a[i]) st.pop();
            left[i] = i - (st.empty() ? -1 : st.top());
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // right[i] = i ke right mein kitne positions tak a[i] max reh sakta hai
        // Bada-ya-barabar element milne par ruko, isliye sirf < wale pop karo
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && a[st.top()] < a[i]) st.pop();
            right[i] = (st.empty() ? n : st.top()) - i;
            st.push(i);
        }

        // a[i] kitne subarrays ka max hai = left[i] * right[i]
        long long total = 0;
        for (int i = 0; i < n; i++) {
            total += a[i] * left[i] * right[i];
        }
        return total;
    }

    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<long long> a(nums.begin(), nums.end());
        vector<long long> neg(n);
        for (int i = 0; i < n; i++) neg[i] = -a[i];

        // sum(max) - sum(min) = sumOfMax(a) + sumOfMax(-a)
        return sumOfMax(a) + sumOfMax(neg);
    }
};