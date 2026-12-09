// XOR of Numbers in a Given Range
// XOR from 0 to N follows a repeating pattern based on N % 4:
//
// N % 4 == 0  ->  N
// N % 4 == 1  ->  1
// N % 4 == 2  ->  N + 1
// N % 4 == 3  ->  0
//
// Pattern repeats every 4 numbers:
//
// N = 1 -> 1
// N = 2 -> 3
// N = 3 -> 0
// N = 4 -> 4
// N = 5 -> 1
// N = 6 -> 7
// N = 7 -> 0
// N = 8 -> 8
//
// Range XOR [L, R] = XOR(0, R) ^ XOR(0, L-1)
// Because the common prefix cancels due to XOR properties.

class Solution {
  public:
    int xortill(int n){
        if(n%4==1) return 1;
        else if(n%4==2) return n+1;
        else if(n%4==3) return 0;
        return n;
    }
    int findXOR(int l, int r) {
        l=xortill(l-1);
        r=xortill(r);
        return r^l;
    }
};