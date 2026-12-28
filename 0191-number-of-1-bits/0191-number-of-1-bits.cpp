class Solution {
public:
    int hammingWeight(int n) {

        int set_bit = 0;
        while (n != 0) {
            if (n & 1 == 1)
                set_bit++;

            n = n >> 1;
        }

        return set_bit;
    }
};