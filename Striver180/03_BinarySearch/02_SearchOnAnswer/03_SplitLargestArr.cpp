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

//Crackhead Approach
//Binary Search
class Solution {
public:
    bool canSplit(vector<int>& nums, int m, long long largest) {
        int subarray = 1;
        long long curSum = 0;

        for (int n : nums) {
            curSum += n;

            if (curSum > largest) {
                subarray++;
                curSum = n;
            }
        }

        return subarray <= m;
    }

    int splitArray(vector<int>& nums, int m) {
        long long l = *max_element(nums.begin(), nums.end());
        long long r = accumulate(nums.begin(), nums.end(), 0LL);

        long long res = r;

        while (l <= r) {
            long long mid = l + (r - l) / 2;

            if (canSplit(nums, m, mid)) {
                res = mid;
                r = mid - 1;
            } 
            else {
                l = mid + 1;
            }
        }

        return res;
    }
};