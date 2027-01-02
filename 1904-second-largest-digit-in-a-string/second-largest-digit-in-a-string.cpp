
class Solution {
public:
    int secondHighest(string s) {
        sort(s.begin(), s.end(), greater<char>());

        char largest = ' ';

        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {

                if (largest == ' ') {
                    largest = s[i];
                }
                else if (s[i] != largest) {
                    return s[i] - '0';
                }
            }
        }

        return -1;
    }
};
