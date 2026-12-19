// 1961. Check If String Is a Prefix of Array
// Time : O(1) as s.length() is <= 1000
// Space : O(1)
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0, j = 0, k = 0;

        while(i < s.length() && k < words.size() ){
            if(s[i] != words[k][j])
                return false;
            
            i++;
            j++;

            if(j == words[k].size()){
                j = 0;
                k++;
            }
        }

        if(i != s.length() || j != 0)
            return false;
        
        return true;
    }
};
