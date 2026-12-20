class Solution {
public:
    // Digits ke squares ka sum nikalta hai
    int getNext(int n) {
        int sum = 0;
        while (n > 0) {
            int digit = n % 10;
            sum += digit * digit;
            n /= 10;
        }
        return sum;
    }

    bool isHappy(int n) {
        int slow = n;
        int fast = getNext(n);

        // Jab tak fast 1 tak nahi pahunchta aur slow-fast mil nahi jaate
        while (fast != 1 && slow != fast) {
            slow = getNext(slow);            // slow ek step chalta hai
            fast = getNext(getNext(fast));   // fast do step chalta hai
        }

        // fast == 1 matlab happy number
        // slow == fast (1 ke alawa) matlab cycle mili, happy nahi hai
        return fast == 1;
    }
};