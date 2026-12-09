class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool can_map[128][128] = {};
        for (int c = 0; c < 128; ++c) {
            can_map[c][c] = true;
        }
        for (const auto& m : mappings) {
            can_map[static_cast<unsigned char>(m[0])][static_cast<unsigned char>(m[1])] = true;
        }

        int n = s.size(), m = sub.size();
        for (int i = 0; i <= n - m; ++i) {
            int j = 0;
            while (j < m && can_map[static_cast<unsigned char>(sub[j])][static_cast<unsigned char>(s[i + j])]) {
                ++j;
            }
            if (j == m) return true;
        }
        return false;
    }
};