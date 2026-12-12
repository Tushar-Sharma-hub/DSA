// 201. Bitwise AND of Numbers Range
// Given two integers left and right that represent the range [left, right], 
// return the bitwise AND of all numbers in this range, inclusive.

class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        int cnt=0;
        while(left!=right){ // right shift until we get the same bit bcz different bites will return 0 anyways, so when found same , it means all left would be same , so just cnt number of different bits from right then use left shift to add that many 0 in right.
            left>>=1;
            right>>=1;
            cnt++;
        }
        return (left<<cnt);
    }
};