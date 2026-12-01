
class Solution {
public:
    int countPrimeSetBits(int left, int right) {
        int ans = 0;

        for (int i = left; i <= right; i++) {
            int n = i;
            int count = 0;

            // Count set bits
            while (n > 0) {
                n = n & (n - 1);
                count++;
            }

            // Check prime
            if (count >= 2) {
                bool prime = true;

                for (int j = 2; j * j <= count; j++) {
                    if (count % j == 0) {
                        prime = false;
                        break;
                    }
                }

                if (prime) {
                    ans++;
                }
            }
        }

        return ans;
    }
};
