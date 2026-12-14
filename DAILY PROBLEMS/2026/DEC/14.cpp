// 3945. Digit Frequency Score
// Time : O(1) as max 10 digits
// Space : O(1)
class Solution {
public:
    int digitFrequencyScore(int n) {
        int ans = 0;
        while(n > 0){
            ans += n % 10;
            n /= 10;
        }

        return ans;
    }
};
