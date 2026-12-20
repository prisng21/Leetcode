
class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        int n = s.size();

        for (int i = 0; i < n - 1; i = i + 2) {

            char ch = s[i];
            char num = s[i + 1];

            int dig = num - '0';

            char next = ch + dig;

            ans = ans + ch + next;
        }

        if (n % 2 != 0) {
            ans = ans + s[n - 1];
        }

        return ans;
    }
};
