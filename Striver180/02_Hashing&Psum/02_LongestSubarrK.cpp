// Longest subarray with sum K
// Given an array nums of size n and an integer k, find the length of the longest sub-array that sums to k. 
// If no such sub-array exists, return 0.

//Time Complexity-O(n)
//Space Complexity-O(n)
//Intuition: We can use a hash map to store the prefix sum and its index. We can iterate through the array and 
//keep track of the prefix sum. If the prefix sum is equal to k, we can update the answer with the current index + 1. 
//If the prefix sum - k exists in the hash map, we can update the answer with the current index - index of prefix sum - k. 
//We also need to check if the prefix sum already exists in the hash map, if not we can add it to the hash map with its index.
class Solution {
public:
    int longestSubarray(vector<int>& nums, int k) {
        unordered_map<long long, int> mp;
        long long sum = 0;
        int ans = 0;
        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            if (sum == k) {
                ans = i + 1;
            }
            if (mp.find(sum - k) != mp.end()) {
                ans = max(ans, i - mp[sum - k]);
            }
            if (mp.find(sum) == mp.end()) {
                mp[sum] = i;
            }
        }
        return ans;
    }
};
