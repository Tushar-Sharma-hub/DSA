// 410. Split Array Largest Sum
// Given an integer array nums and an integer k, split nums into k non-empty subarrays such that the largest sum of 
// any subarray is minimized.

// Return the minimized largest sum of the split.

// A subarray is a contiguous part of the array.

// Brute Force backtracking
// Try every possible partition point recursively, minimize the maximum subarray sum among all partitions, 
// and use memoization to avoid recalculating overlapping subproblems.
class Solution {
public:
    vector<vector<long long>> dp;

    long long dfs(int i, int m, vector<int>& nums) {
        int n = nums.size();

        if (m == 1) {
            long long sum = 0;
            for (int j = i; j < n; j++) {
                sum += nums[j];
            }
            return sum;
        }

        if (dp[i][m] != -1) {
            return dp[i][m];
        }

        long long res = LLONG_MAX;
        long long curSum = 0;

        for (int j = i; j <= n - m; j++) {
            curSum += nums[j];

            long long maxSum = max(curSum, dfs(j + 1, m - 1, nums));

            res = min(res, maxSum);

            if (curSum > res) {
                break;
            }
        }

        return dp[i][m] = res;
    }

    int splitArray(vector<int>& nums, int m) {
        int n = nums.size();

        dp.assign(n + 1, vector<long long>(m + 1, -1));

        return dfs(0, m, nums);
    }
};

//Crackhead Approach (Optimized Approach :) )
//Binary Search
class Solution {
public:
    bool canSplit(vector<int>& nums,int msum,int k){
        int csum=0,nsa=1;
        for(int n:nums){
            csum+=n;
            if(csum>msum){
                nsa++;
                csum=n;
            }
        }
        return nsa<=k;
    }
    int splitArray(vector<int>& nums, int k) {
        int me=INT_MIN;
        int sum=0;
        for(int num:nums){
            if(num>me) me=num;
            sum+=num;
        }
        int low=me,high=sum;
        int ans=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(canSplit(nums,mid,k)){
                ans=mid;
                high=mid-1;
            }else low=mid+1;
        }
        return ans;
    }
};