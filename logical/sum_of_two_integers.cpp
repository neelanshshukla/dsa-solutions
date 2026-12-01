class Solution {
public:
    int getSum(int a, int b) {
        
        int carry, sum;
        while(b!=0) // while carry is not zero
        {
            sum = (a^b); //bina carry ke sum;
            carry = (a&b) << 1; // carry nikalo
                                // left shift to move the carry to next digit
            a = sum;
            b = carry;
        }
        return a;
    }
};