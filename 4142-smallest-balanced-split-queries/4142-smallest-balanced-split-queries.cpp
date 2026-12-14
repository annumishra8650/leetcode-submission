class Solution {
public:
    vector<int> balancedSplits(string s, vector<string>& queries) {
        int n = s.size();
        vector<int> first(26, -1), last(26, -1);

        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            if (first[c] == -1) first[c] = i;
            last[c] = i;
        }

        vector<pair<int, int>> events;
        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            if (i == first[c]) events.push_back({i, c});
            if (i == last[c]) events.push_back({i, c});
        }

        vector<int> ans;
        ans.reserve(queries.size());

        for (const string& q : queries) {
            int lo = q[0] - 'a', hi = q[1] - 'a';

            int k = 0;
            for (int c = lo; c <= hi; c++)
                if (first[c] != -1) k++;

            if (k == 0) {
                ans.push_back(0);
                continue;
            }

            int seen = 0, kth = -1, res = -1;
            for (auto& [pos, c] : events) {
                if (c < lo || c > hi) continue;
                seen++;
                if (seen == k) {
                    kth = pos;
                } else if (seen == k + 1) {
                    if (kth < pos && kth <= n - 2) res = kth;
                    break;
                }
            }
            ans.push_back(res);
        }
        return ans;
    }
};