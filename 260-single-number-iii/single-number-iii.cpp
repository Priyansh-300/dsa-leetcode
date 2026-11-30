
class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int x = 0;
        for (int num : nums) {
            x ^= num;
        }
        unsigned int ux = static_cast<unsigned int>(x);
        unsigned int mask = ux & (~ux + 1u);
        int a = 0, b = 0;
        for (int num : nums) {
            if ((static_cast<unsigned int>(num) & mask) != 0) {
                a ^= num;
            }
            else {
                b ^= num;
            }
        }
        return {a, b};
    }
};
