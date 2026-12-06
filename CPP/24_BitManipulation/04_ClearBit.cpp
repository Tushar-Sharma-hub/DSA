// Unset Kth Bit
// Given two numbers n and k, change the kth bit (1-based indexing, counted from the left) of n's binary representation to 0 if it is currently 1.
// No changes is made in the following cases:
// If kth bit is already 0
// k exceeds the total number of bits in n

//If 0-th indexing fron right then :
class Solution {
  public:
    int replaceBit(int n, int k) {
        n= n & (~(1<<k));
        return n;
    }
};

//With question's indexing from left then :
class Solution {
public:
    int unsetKthBit(int n, int k) {
        int bits = 32 - __builtin_clz(n); //counts leading zeros in a 32-bit integer.
        int pos = bits - k; // Convert 1-based indexing from left to 0-based indexing from right

        if (pos < 0) return n;

        return n & (~(1 << pos));
    }
};