class Solution {
public:
    string addStrings(string num1, string num2) {
        int i = num1.size() - 1;  // num1 ka last digit
        int j = num2.size() - 1;  // num2 ka last digit
        int carry = 0;
        string ans = "";

        // Jab tak koi digit bacha hai ya carry bacha hai
        while (i >= 0 || j >= 0 || carry > 0) {
            int sum = carry;

            // Character ko digit banane ke liye '0' minus karo
            if (i >= 0) sum += num1[i--] - '0';
            if (j >= 0) sum += num2[j--] - '0';

            ans += (sum % 10) + '0';  // current digit ko wapas character banao
            carry = sum / 10;         // agle step ke liye carry (0 ya 1)
        }

        // Digits right se left bane the, isliye reverse karo
        reverse(ans.begin(), ans.end());
        return ans;
    }
};