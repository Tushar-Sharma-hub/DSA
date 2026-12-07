//Remove last set bit
// To remove the last set bit from a number, we can use the operation n = n & (n - 1).
// Because n-1 will flip all the bits after the last set bit including the last set bit itself. 
// So when we do AND operation with n, it will remove the last set bit from n.