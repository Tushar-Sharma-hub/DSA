// 461. Hamming Distance
// The Hamming distance between two integers is the number of positions at which the corresponding bits are different.
// Given two integers x and y, return the Hamming distance between them.

//Approach is to use Brian Kernighan's algorithm to count the number of set bits in the result of XOR operation.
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