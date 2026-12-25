class Solution {
public:
    bool isPalindrome(int x) {
        size_t temp = x;
        size_t res = 0;
        while(x > 0){
            size_t digit = x % 10;
            res = res *10 + digit;
            x = x/10;
        }
        return res == temp;
    }
};