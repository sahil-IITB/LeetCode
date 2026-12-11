class Solution {
public:
    int reverse(int x) {
        int reverse = 0, rem;



        while(x != 0){
            rem = x % 10;
            if(reverse > INT_MAX / 10 || (reverse == INT_MAX && rem > 7)) return 0;
            if(reverse < INT_MIN / 10 || (reverse == INT_MAX && rem < -8)) return 0;

            reverse = reverse * 10 + rem;

            x = x / 10;
        }

        return reverse;

    }
};