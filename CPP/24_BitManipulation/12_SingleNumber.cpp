// 136. Single Number
// Given a non-empty array of integers nums, every element appears twice except for one. Find that single one.
// You must implement a solution with a linear runtime complexity and use only constant extra space.

//XOR every element , as xor removes the duplicate elements and returns the single element.
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int x=0;
        for(int num:nums){
            x^=num;
        }
        return x;
    }
};