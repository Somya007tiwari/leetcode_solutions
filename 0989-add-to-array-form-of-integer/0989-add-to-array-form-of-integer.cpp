class Solution {
public:
    vector<int> addToArrayForm(vector<int>& num, int k) {
        // k ke digits alag array mein nikalo (reverse order mein)
        vector<int> kd;
        while (k > 0) {
            kd.push_back(k % 10);
            k /= 10;
        }

        int i = num.size() - 1;  // num ka last digit
        int j = 0;               // kd ka pehla digit (jo ones place hai)
        int carry = 0;
        vector<int> ans;

        while (i >= 0 || j < (int)kd.size() || carry) {
            int sum = carry;
            if (i >= 0) sum += num[i--];
            if (j < (int)kd.size()) sum += kd[j++];

            ans.push_back(sum % 10);
            carry = sum / 10;
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};