class Solution {
public:
    bool isPowerOfTwo(int n) {
        if(n <= 0){
            return false;
        }
        if(n == 1){
            return true;
        }
        int res = n&(n-1);
        if(res > 0){
            return false;
        }
        return true;
    }
};