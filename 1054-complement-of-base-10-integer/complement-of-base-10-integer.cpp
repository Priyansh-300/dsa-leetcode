class Solution {
public:
    int bitwiseComplement(int n) {
        if(n==0){
            return 1;
        }
        int temp=n;
        int number_of_bits=0;
        while(temp>0){
            number_of_bits++;
            temp=temp>>1;
        }

        int mask=(1 << number_of_bits)-1;
        int num=n ^ mask;
        return num;
    }
};