class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);

        long long cur = 0;
        long long ans = 0;

        for (int i = 0; i < s.length(); i++) {
            int ch = s[i] - 'a';

            cur += (i - last[ch]);

            last[ch] = i;

            ans += cur;
        }

        return ans;
    }
};