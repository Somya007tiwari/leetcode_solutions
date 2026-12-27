class Solution {
public:
    string trafficSignal(int timer) {
        // Ternary chain: upar wale conditions pehle check hote hain
        return timer == 0 ? "Green"
             : timer == 30 ? "Orange"
             : (timer > 30 && timer <= 90) ? "Red"
             : "Invalid";
    }
};