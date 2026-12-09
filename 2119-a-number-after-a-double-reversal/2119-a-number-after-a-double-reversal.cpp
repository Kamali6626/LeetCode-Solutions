class Solution {
public:
    bool isSameAfterReversals(int num) {
        int temp = num;
        int rev1 = 0;
        while(temp > 0){
            int rem = temp%10;
            rev1 = rev1 * 10 + rem;
            temp /= 10;
        }
        int rev2 = 0;
        while(rev1 > 0){
            int rem = rev1 % 10;
            rev2 = rev2 * 10 + rem;
            rev1 /= 10;
        }

        return rev2 == num;
    }
    
};