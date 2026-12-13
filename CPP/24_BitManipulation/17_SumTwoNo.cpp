// 371. Sum of Two Integers
// Given two integers a and b, return the sum of the two integers without using the operators + and -.

//XOR calculates the sum without carry, while AND identifies carry bits that are shifted left and 
//repeatedly added until no carry remains.
class Solution {
public:
    int getSum(int a, int b) {
        while(b){
            int c=(a&b)<<1;
            a=a^b;
            b=c;
        }
        return a;
    }
};