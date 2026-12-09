class Solution {
public:
    int characterReplacement(string s, int k) {
        int l = 0;
        map<char, int> count;
        int result = 0;

        for (int r = 0; r < s.size(); r++) {

            count[s[r]]++;

            int maxFreq = 0;

            for (auto& p : count) {
                maxFreq = max(maxFreq, p.second);
            }

            while ((r - l + 1) - maxFreq > k) {
                count[s[l]]--;
                l++;

                maxFreq = 0;

                for (auto& p : count) {
                    maxFreq = max(maxFreq, p.second);
                }
            }

            result = max(result, r - l + 1);
        }

        return result;
    }
};