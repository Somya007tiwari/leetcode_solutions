// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        // search space: 1 se n tak
        int low = 1, high = n;

        // jab tak ek se zyada candidate bache hain, loop chalao
        while (low < high) {
            // (low + high) / 2 mein int overflow ho sakta hai,
            // isliye mid aise nikalte hain
            int mid = low + (high - low) / 2;

            if (isBadVersion(mid)) {
                // mid bad hai, yahi first bad ho sakta hai
                // isliye mid ko chhodna nahi, high = mid
                high = mid;
            } else {
                // mid good hai, toh mid aur usse pehle ke sab good hain
                // answer right side mein milega
                low = mid + 1;
            }
        }

        // ab low == high hai, yahi first bad version hai
        return low;
    }
};