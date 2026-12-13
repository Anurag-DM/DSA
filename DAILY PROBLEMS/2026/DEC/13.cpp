// 1844. Replace All Digits with Characters
// Time : O(n)
// Space: O(1)

class Solution {
public:
    string replaceDigits(string s) {
        for(int i = 1; i < s.length(); i += 2){
            int digit = s[i] - 48;
            s[i] = s[i-1] + digit;
        }

        return s;
    }
};
