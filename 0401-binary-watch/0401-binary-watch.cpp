
class Solution {
public:
    vector<string> readBinaryWatch(int turnedOn) {

        vector<string> ans;

        // Check all possible hours (0-11)
        for (int h = 0; h < 12; h++) {

            // Check all possible minutes (0-59)
            for (int m = 0; m < 60; m++) {

                // Count total ON LEDs
                if (__builtin_popcount(h) + __builtin_popcount(m) == turnedOn) {

                    string time = to_string(h) + ":";

                    // Add leading zero to minutes if needed
                    if (m < 10) {
                        time += "0";
                    }

                    time += to_string(m);

                    ans.push_back(time);
                }
            }
        }

        return ans;
    }
};