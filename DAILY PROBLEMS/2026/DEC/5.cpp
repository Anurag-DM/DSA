// 3561. Resulting String After Adjacent Removals
// Time : O(n)
// Space : O(1)
class Solution {
public:
    string resultingString(string s) {
        string ans = "";

        ans.push_back(s[0]);

        for(int i = 1; i < s.length(); i++){
            int curr = s[i] - 'a';
            int prev = -1;
            
            if(ans.length() > 0)
                prev = ans.back() - 'a';

            if(prev != -1 && ((prev + 1) % 26 == curr || (prev + 26 - 1) % 26 == curr))
                ans.pop_back();
            else
                ans.push_back(s[i]);
        }

        
        return ans;
    }
};