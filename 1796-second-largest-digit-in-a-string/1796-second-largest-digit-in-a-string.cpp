class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int largest = -1, sec_largest = -1;
        for (int i = 0; i < n; i++) {
            int val = s[i] - '0';

            if (val >= 0 && val <= 9) {
                if (val > largest) {
                    sec_largest = largest;
                    largest = val;
                } else if (val != largest && val > sec_largest) {
                    sec_largest = val;
                }
            }
        }

        return sec_largest;
    }
};