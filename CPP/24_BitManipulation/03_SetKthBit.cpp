// Set kth Bit
// Given a number n and a value k. From the right, set the kth bit in the binary representation of n. 
// The position of the Least Significant Bit(or last bit) is 0, the second last bit is 1 and so on. 

// We set the 1 underneaath the kth bit of n to 1. If the kth bit is already set, it remains unchanged.
class Solution {
  public:
    int setKthBit(int n, int k) {
        n = (n|(1<<k));
        return n;
    }
};
