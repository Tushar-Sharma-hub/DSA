// To check if a number is a power of 2, we can use the operation n & (n - 1) == 0.
// This works because a power of 2 has only one set bit in its binary representation.

class Solution {
public:
    bool isPowerOfTwo(int n) {
        return (n > 0 && (n & (n - 1)) == 0);
    }
};