// 461. Hamming Distance
// The Hamming distance between two integers is the number of positions at which the corresponding bits are different.
// Given two integers x and y, return the Hamming distance between them.

//1st approach is to use XOR operation and then count the number of set bits in the result.
class Solution {
public:
    int hammingDistance(int x, int y) {
        int z=x^y;
        int ans=0;
        for(int i=0;i<32;i++){
            if(z&1){
                ans++;
            }
            z=z>>1;
        }
        return ans;
    }
};

//2nd approach is to use Brian Kernighan's algorithm to count the number of set bits in the result of XOR operation.
class Solution {
public:
    int hammingDistance(int x, int y) {
        int z = x ^ y;
        int ans = 0;
        while (z) {
            z = z & (z - 1); // removes the rightmost set bit.
            ans++;
        }
        return ans;
    }
};