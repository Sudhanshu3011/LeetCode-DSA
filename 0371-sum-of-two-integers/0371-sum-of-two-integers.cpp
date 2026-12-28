class Solution {
public:
    int getSum(int a, int b) {

        while (b != 0) {

            // for carry AND and left shit for addition ast correct position
            unsigned int carry = (unsigned int)(a & b) << 1;

            // Sum w/o carry is XOR
            a = a ^ b;
            b = carry;
        }

        return a;
    }
};