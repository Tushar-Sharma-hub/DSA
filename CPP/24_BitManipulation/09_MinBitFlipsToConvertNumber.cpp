// 2220. Minimum Bit Flips to Convert Number
// Given two integers start and goal, return the minimum number of bit flips to convert start to goal.

class Solution {
public:
    int minBitFlips(int start, int goal) {
        int a= start^goal;
        int ans=0;
        while(a){
            a=a&a-1;
            ans++;
        }
        return ans;
    }
};