class Solution {
public:
    int sq(int n){
        int ans = 0;
        while(n){
            int digit = n % 10;
            digit = digit * digit;
            ans += digit;
            n = n / 10;
        }
        return ans;
    }
    bool isHappy(int n) {
        int slow = n;
        int fast = sq(n);

        while(slow != fast){
            slow = sq(slow);
            fast = sq(fast);
            fast = sq(fast);
        }
        return fast == 1;
    }
};