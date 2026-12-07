// Power Set
// You are given a string. You need to return the power set (in any order) of the string.
// (Every subset of the string)

//Time Complexity-O(2^n)
//Space Complexity-O(2^n)
class Solution {
public:
    vector<string> powerSet(string s) {
        int n = s.size();
        vector<string> ans;
        for (int i = 0; i < (1 << n); i++) { // 1<<n (2^n) is used to generate all possible combinations of the string
            string temp = "";
            for (int j = 0; j < n; j++) { // 000 , 001, 010, 011, 100, 101, 110, 111(here n=3) - so on this is the way to generate all possible combinations of the string.
                if (i & (1 << j)) {
                    temp += s[j];
                }
            }
            ans.push_back(temp);
        }
        return ans;
    }
};