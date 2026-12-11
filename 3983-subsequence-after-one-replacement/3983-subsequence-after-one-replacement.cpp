class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int a = 0, b = 0;

        for (char c : t) {
            if (b < s.size() && s[b] == c) {
                b++;
            }

            b = max(b, a + 1);

            if (a < s.size() && s[a] == c) {
                a++;
            }
        }

        return b >= s.size();
    }
};
