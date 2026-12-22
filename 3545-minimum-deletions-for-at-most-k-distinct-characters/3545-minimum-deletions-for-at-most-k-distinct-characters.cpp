class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for (char ch : s) freq[ch - 'a']++;

        vector<int> f;
        for (int x : freq)
            if (x > 0) f.push_back(x);

        sort(f.begin(), f.end());

        int remove = max(0, (int)f.size() - k);
        int ans = 0;
        for (int i = 0; i < remove; i++) ans += f[i];

        return ans;
    }
};