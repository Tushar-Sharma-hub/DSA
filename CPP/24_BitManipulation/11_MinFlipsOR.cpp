// 1318. Minimum Flips to Make a OR b Equal to c
// Given 3 positives numbers a, b and c. Return the minimum flips required in some bits of a and b to make ( a OR b == c ). (bitwise OR operation).
// Flip operation consists of change any single bit 1 to 0 or change the bit 0 to 1 in their binary representation.

class Solution {
public:
    int minFlips(int a, int b, int c) {
        int ans=0;
        for(int i=0;i<32;i++){
            if(c&1){ // if c's bit is 1
                if((a&1)==0 && (b&1)==0) ans++; // then check if both a and b's bit is 0 then we need to flip one of them to 1 else no need.
            }else{
                ans+= (a&1) + (b&1); // if c bit is 0 then we need to flip all the bits of a and b which are 1 to 0. So we can add them directly to ans.
                //here if both a and b bit is 1 then it will be inc by 2 , else if one is 1 then 1+0 will be increased by 1.
            }
            a=a>>1;
            b=b>>1;
            c=c>>1;
        }
        return ans;
    }
};