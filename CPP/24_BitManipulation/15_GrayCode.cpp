// 89. Gray Code

// Every integer is in the inclusive range [0, 2n - 1],
// The first integer is 0,
// An integer appears no more than once in the sequence,
// The binary representation of every pair of adjacent integers differs by exactly one bit, and
// The binary representation of the first and last integers differs by exactly one bit.
// Given an integer n, return any valid n-bit gray code sequence.


class Solution {
public:
    vector<int> grayCode(int n) {
        int size = 1 << n;  // 2^n
        vector<int> grayCode(size);
        for (int i = 0; i < size; ++i)
            grayCode[i] = i ^ (i >> 1);
        return grayCode;
    }
};