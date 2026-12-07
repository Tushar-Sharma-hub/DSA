// 190. Reverse Bits
// Reverse bits of a given 32 bits signed integer.

//Algorithm : We can use a loop to iterate through the bits of the given integer. 
//In each iteration, we can left shift the answer by 1 and then check 
//if the last bit of the given integer is 1 or 0. If it is 1, we can set the last bit of the answer to 1 
//using bitwise OR operation. Finally, we can right shift the given integer by 1 to process the next bit.
class Solution {
public:
    int reverseBits(uint32_t n) {
        int ans=0;
        for (int i = 0; i < 32; i++) {
            ans =  ans<<1;
            if(n&1){
                ans=ans|1;
            }
            n = n>>1;
        }
        return ans;
    }
};