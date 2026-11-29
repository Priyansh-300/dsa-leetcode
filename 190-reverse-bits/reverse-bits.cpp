class Solution {
public:
    int reverseBits(int n) {
        uint32_t num=static_cast<uint32_t>(n);
        uint32_t original=0;
        for(int i=0;i<32;i++){
            uint32_t val=num & 1u;
            original=original<<1;
            original=original | val;
            num=num>>1;
        }
        return static_cast<int>(original);
    }
};