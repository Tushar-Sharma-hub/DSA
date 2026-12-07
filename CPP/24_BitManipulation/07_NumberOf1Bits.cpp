// 191. Number of 1 Bits
// Given a positive integer n, write a function that returns the number of set bits in its binary representation 
// (also known as the Hamming weight).

//Built-in function : __builtin_popcount(n) -> counts the number of set bits in an integer n.
class Solution {
public:
    int hammingWeight(int n) {
        int count=0;
        while(n){
            n=n&n-1;
            count++;
        }
        return count;
    }
};