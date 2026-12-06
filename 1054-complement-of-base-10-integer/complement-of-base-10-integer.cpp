class Solution {
public:
    int bitwiseComplement(int n) {
        if(n == 0){
            return 1;
        }
        int k=0;
        int org=n;
        while(org!=0){
            k++;
            org=org>>1;
        }
        int p=0;
        for(int i=0;i<k;i++){
            p=p<<1;
            p=p|1;
        }
        int comp=n ^ p;
        return comp;
    }
};