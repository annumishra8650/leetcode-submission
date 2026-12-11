class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size(), n = t.size();

        // pre[i]: earliest end of s[0..i-1] in t (n means impossible)
        vector<int> pre(m + 1, n);
        pre[0] = -1;
        for (int i = 0, j = 0; i < m; i++, j++) {
            while (j < n && t[j] != s[i]) j++;
            if (j == n) break;
            pre[i + 1] = j;
        }

        // suf[i]: latest start of s[i..m-1] in t (-1 means impossible)
        vector<int> suf(m + 1, -1);
        suf[m] = n;
        for (int i = m - 1, j = n - 1; i >= 0; i--, j--) {
            while (j >= 0 && t[j] != s[i]) j--;
            if (j < 0) break;
            suf[i] = j;
        }

        // try replacing s[i]: need a free position between prefix and suffix
        for (int i = 0; i < m; i++) {
            if (suf[i + 1] - pre[i] >= 2) return true;
        }
        return false;
    }
};