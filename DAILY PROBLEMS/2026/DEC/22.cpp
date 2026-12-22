// 3545. Minimum Deletions for At Most K Distinct Characters
// Time : O(n)
// Space : O(1)

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        int distinct = 0;

        for(char c : s){
            if(freq[c - 'a'] == 0)
                distinct++;
            
            freq[c - 'a']++;
        }

        if(distinct <= k)
            return 0;

        sort(freq.begin(), freq.end());

        int ans = 0;

        for(int i: freq){
            if(i > 0){
                ans += i;
                distinct--;
            }

            if(distinct <= k)
                break;
        }

        return ans;
    }
};
