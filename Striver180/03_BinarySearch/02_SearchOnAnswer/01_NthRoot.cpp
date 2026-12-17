// Nth Root of M
// You are given 2 numbers n and m, the task is to find n√m (nth root of m). If the root is not integer then return -1.


class Solution {
public:
    int nthRoot(int n, int m) {
        if(m == 0) return 0;

        int low = 1, high = m;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            long long ans = 1;

            for(int i = 0; i < n; i++) {
                ans *= mid;

                if(ans > m) break;
            }

            if(ans == m) return mid;

            if(ans > m) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return -1;
    }
};
