// 137. Single Number II
// Given an integer array nums where every element appears three times except for one, which appears exactly once. 
// Find the single element and return it.
// You must implement a solution with a linear runtime complexity and use only constant extra space.

// Hashmap solution
// Time Complexity: O(n)
// Space Complexity: O(n)
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        unordered_map<int,int> mp;
        for(int num:nums){
            mp[num]++;
        }
        for(auto p:mp){
            if(p.second==1) return p.first;
        }
        return -1;
    }
};

// Optimized bit manipulation solution
// Time Complexity: O(n)
// Space Complexity: O(1)
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n = nums.size();
        //We will form buckets of ones, twos
        int ones = 0;
        int twos = 0;
        for(int i = 0; i < n; i++){
            // if((ones^nums[i])&(~twos)){//If not present in twos and also not present in ones;entering first time
            //     ones ^= nums[i];//We do not use | to add as deleting it later would be easy with ^
            // }
            // if((twos^nums[i])&(~ones)){
            //     twos ^= nums[i];
            // }
            ones = (ones^nums[i])&(~twos);
            twos = (twos^nums[i])&(~ones);
        }//In ones the Xor operation occurs two times for the same num and one time in the twos thats why it cancels out
        return ones;
    }
};