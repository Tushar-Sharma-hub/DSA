// Check K-th Bit
// Given two positive integer n and  k, check if the kth index bit of n is set or not. A bit is called set if it is 1. 

//Inuition : Like we want to check if kth index bit of n is 1 or not , so 
//we can left shift 1 to that position and then do and operation if it's 1 then it means that bit is set otherwise not.
//We can also use right shift operator to check if kth index bit is set or not. We can right shift n by k and then do 
//and operation with 1 if it's 1 then it means that bit is set otherwise not.
//Time Complexity-O(1)
//Space Complexity-O(1)
class Solution {
  public:
    bool checkKthBit(int n, int k) {
        if((n&(1<<k))!=0){
            return true;
        }
        return false;
    }
};