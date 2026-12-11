class Solution {
public:
    bool canMakeSubsequence(string s, string t) {

        int n = s.size();

        int no = 0;
        int one = 0;

        for(char c : t) {

            int newNo = no;
            int newOne = one;

            // Without replacement
            if(no < n && s[no] == c) {
                newNo = no + 1;
            }

            // With exactly one replacement
            if(one < n && s[one] == c) {
                newOne = max(newOne, one + 1);
            }

            if(no < n) {
                newOne = max(newOne, no + 1);
            }

            no = newNo;
            one = newOne;
        }

        return no == n || one == n;
    }
};