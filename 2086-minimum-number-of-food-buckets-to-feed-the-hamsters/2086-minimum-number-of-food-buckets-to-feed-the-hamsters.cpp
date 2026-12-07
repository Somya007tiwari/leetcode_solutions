class Solution {
public:
    int minimumBuckets(string street) {
        int n = street.size();
        int count = 0;

        for(int i = 0; i < n; i++) {

            if(street[i] == 'H') {

                // Check if left bucket already exists
                if(i > 0 && street[i-1] == 'B') {
                    continue;
                }

                // Prefer placing bucket on right
                if(i + 1 < n && street[i+1] == '.') {
                    street[i+1] = 'B';
                    count++;
                }

                // Otherwise place bucket on left
                else if(i > 0 && street[i-1] == '.') {
                    street[i-1] = 'B';
                    count++;
                }

                // No empty adjacent position
                else {
                    return -1;
                }
            }
        }

        return count;
    }
};