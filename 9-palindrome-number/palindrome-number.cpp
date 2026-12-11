class Solution {
public:
    bool isPalindrome(int x) {
        int temp = x;
        int rev = 0;
        int rem;
        while(temp > 0){
            rem = temp % 10;
            if(rev > INT_MAX / 10 || (rev == INT_MAX && rem > 7)) return false;
            if(rev < INT_MIN / 10 || (rev == INT_MIN && rem < -8)) return false;

            rev = rev * 10 + rem;
            temp /= 10;
        }

        return rev == x ? true:false;
    }
};