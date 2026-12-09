// 260. Single Number III
// Given an integer array nums, in which exactly two elements appear only once and all the other elements appear exactly twice. 
// Find the two elements that appear only once. You can return the answer in any order.
// You must write an algorithm that runs in linear runtime complexity and uses only constant extra space.

// Hashmap solution
// Time Complexity: O(n)
// Space Complexity: O(n)
class Solution {
public:
    vector<int> singleNumber(vector<int>& nums){
        vector<int> ans;
        unordered_map<int,int> mp;
        for(int num:nums){
            mp[num]++;
        }
        for(auto p:mp){
            if(p.second==1) ans.push_back(p.first);
            if(ans.size()==2) return ans;
        }
        return ans;
    }
};

// Optimized bit manipulation solution
// Time Complexity: O(n)
// Space Complexity: O(1)
class Solution {
public:
    vector<int> singleNumber(vector<int>& nums){
        unsigned int x=0;
        for(int num:nums){ //return xor of two elements , removing the duplicate elements
            x^=num;
        }
        unsigned int rm = (x&x-1) ^ x; // rightmost bit
        int b1=0,b2=0;
        // 2 bucket is created to differentiate 
        for(int num:nums){
            if(num & rm){ // if num have 1 then in bucket 1
                b1=b1^num;
            }else{
                b2=b2^num; // if num have 0 at place of rightmost 1 in xor , then bucket 2.
            }
            // xor in each bucket so that only unique is left.
        }
        return {b1,b2};
    }
};