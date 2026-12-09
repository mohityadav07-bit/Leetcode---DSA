class Solution{
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        vector<vector<bool>> mp(128, vector<bool>(128, false));

        for (auto &v : mappings) {
            mp[v[0]][v[1]] = true;
        }

        for (int i = 0; i + sub.size() <= s.size(); i++) {
            bool flag = true;

            for (int j = 0; j < sub.size(); j++) {
                if (s[i + j] != sub[j] && !mp[sub[j]][s[i + j]]) {
                    flag = false;
                    break;
                }
            }

            if (flag) return true;
        }

        return false;
    }
};
