

class Solution {
public:
    int romanToInt(std::string s) {
        int num = 0;
        int len = s.size();

        for (int i = 0; i < len; i++) {
            // Helper check: only look back if i > 0
            char prev = (i > 0) ? s[i - 1] : '\0';
            char next = (i < len - 1) ? s[i + 1] : '\0';

            if (s[i] == 'M' && prev != 'C') {
                num += 1000;
            } else if (s[i] == 'M' && prev == 'C') {
                num += 900; // Note: 'C' was already added as 100 in previous step, so 1000 - 100 = 900
            } else if (s[i] == 'D' && prev != 'C') {
                num += 500;
            } else if (s[i] == 'D' && prev == 'C') {
                num += 400; // 500 - 100 = 400
            } else if (s[i] == 'C' && (next != 'D' && next != 'M') && prev != 'X') {
                num += 100;
            } else if (s[i] == 'C' && prev == 'X' && (next != 'D' && next != 'M')) {
                num += 90; // 100 - 10 = 90
            } else if (s[i] == 'L' && prev != 'X') {
                num += 50;
            } else if (s[i] == 'L' && prev == 'X') {
                num += 40; // 50 - 10 = 40
            } else if (s[i] == 'X' && prev != 'I' && (next != 'C' && next != 'L')) {
                num += 10;
            } else if (s[i] == 'X' && prev == 'I' && (next != 'C' && next != 'L')) {
                num += 9; // 10 - 1 = 9
            } else if (s[i] == 'V' && prev != 'I') {
                num += 5;
            } else if (s[i] == 'V' && prev == 'I') {
                num += 4; // 5 - 1 = 4
            } else if (s[i] == 'I' && (next != 'V' && next != 'X')) {
                num += 1;
            }
        }
        return num;
    }
};


