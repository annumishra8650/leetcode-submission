class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        unordered_set<string> s;

        for (int mask = 0; mask < 16; mask++) {
            int cnt = __builtin_popcount(mask);

            if (cnt > presses || (presses - cnt) % 2 != 0)
                continue;

            string state = "";

            for (int i = 1; i <= n; i++) {
                int bulb = 1;

                if (mask & 1) bulb ^= 1;
                if ((mask >> 1) & 1 && i % 2 == 0) bulb ^= 1;
                if ((mask >> 2) & 1 && i % 2 == 1) bulb ^= 1;
                if ((mask >> 3) & 1 && i % 3 == 1) bulb ^= 1;

                state += to_string(bulb);
            }

            s.insert(state);
        }

        return s.size();
    }
};