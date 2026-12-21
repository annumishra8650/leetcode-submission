
class Solution {
public:
    map<tuple<int, int, int>, bool> dp;

    bool solve(string &s1, string &s2, int i, int j, int diff) {
        auto state = make_tuple(i, j, diff);

        if (dp.count(state))
            return dp[state];

        if (i == s1.size() && j == s2.size())
            return dp[state] = (diff == 0);

        if (i < s1.size() && isdigit(s1[i])) {
            long long num = 0;

            for (int k = i; k < s1.size() && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if (solve(s1, s2, k + 1, j, diff + num))
                    return dp[state] = true;
            }
        }

        if (j < s2.size() && isdigit(s2[j])) {
            long long num = 0;

            for (int k = j; k < s2.size() && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (solve(s1, s2, i, k + 1, diff - num))
                    return dp[state] = true;
            }
        }

        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
            if (solve(s1, s2, i, j + 1, diff - 1))
                return dp[state] = true;
        }

        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
            if (solve(s1, s2, i + 1, j, diff + 1))
                return dp[state] = true;
        }

        if (diff == 0 && i < s1.size() && j < s2.size() &&
            isalpha(s1[i]) && isalpha(s2[j]) &&
            s1[i] == s2[j]) {
            
            if (solve(s1, s2, i + 1, j + 1, 0))
                return dp[state] = true;
        }

        return dp[state] = false;
    }

    bool possiblyEquals(string s1, string s2) {
        dp.clear();
        return solve(s1, s2, 0, 0, 0);
    }
};
