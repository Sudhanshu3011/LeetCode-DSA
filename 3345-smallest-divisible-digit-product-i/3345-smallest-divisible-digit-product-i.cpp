class Solution {
public:
    int product_of_dig(int n) {
        if (n == 0)
            return 0;
        int prod = 1;
        while (n != 0) {
            prod *= n % 10;
            n /= 10;
        }
        return prod;
    }
    int smallestNumber(int n, int t) {

        int prod = product_of_dig(n);

        while (prod % t != 0) {
            n++;
            prod = product_of_dig(n);
        }
        return n;
    }
};