#include <climits>
#include <string>
using namespace std;

class Solution {
public:
    int myAtoi(string s) {
        int leng = s.length();
        int result = 0;
        int ind = 0, sign = 1;

        while (ind < leng && s[ind] == ' ') {
            ind++;
        }

        if (ind < leng && (s[ind] == '-' || s[ind] == '+')) {
            sign = (s[ind] == '-') ? -1 : 1;
            ind++;
        }

        for (int i = ind; i < leng; i++) {
            if (s[i] < '0' || s[i] > '9') {
                break;
            }

            // special case
            if (result > INT_MAX / 10 ||
                (result == INT_MAX / 10 && s[i] - '0' > INT_MAX % 10)) {
                return sign == 1 ? INT_MAX : INT_MIN;
            }

            result = result * 10 + (s[i] - '0');
        }

        return result * sign;
    }
};
