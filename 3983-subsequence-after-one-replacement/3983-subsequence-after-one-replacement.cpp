class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int> pre(n + 1, m + 1), suf(n + 1, -1);

        pre[0] = 0;
        for (int j = 0, k = 0; j < m && k < n; j++)
            if (t[j] == s[k]) pre[++k] = j + 1;

        suf[n] = m;
        for (int j = m - 1, k = n; j >= 0 && k > 0; j--)
            if (t[j] == s[k - 1]) suf[--k] = j;

        for (int p = 0; p < n; p++)
            if (pre[p] < suf[p + 1]) return true;

        return false;
    }
};