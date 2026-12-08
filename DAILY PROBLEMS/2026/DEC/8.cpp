// 2256. Minimum Average Difference
// Time : O(n)
// Space : O(n)
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> sum(n, 0);
        long long s = 0;

        for(int i = 0; i < n; i++){
            s += nums[i];
            sum[i] = s;
        }

        int ans = -1;
        long long mini = LLONG_MAX;

        for(int i = 0; i < n - 1; i++){
            long long avg1 = sum[i] / (i+1);
            long long avg2 = (s - sum[i]) / (n - (i + 1));

            long long diff = abs(avg1 - avg2);

            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }

        if(abs(s / n) < mini)
            return n-1;
        
        return ans;

    }
};