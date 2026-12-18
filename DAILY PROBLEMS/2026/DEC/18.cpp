// 3507. Minimum Pair Removal to Sort Array I
// Time : O(n^2)
// Space: O(1)

class Solution {
public:
    int minimumPairRemoval(vector<int>& nums) {
        int ans = 0;
        int n = nums.size();

        while(true){
            bool flag = false;

            for(int i = 1; i < n - ans; i++){
                if(nums[i] < nums[i-1]){
                    flag = true;
                    break;
                }
            }

            if(flag == false)
                break;

            int index = 0;
            int mini = INT_MAX;
            int sum = nums[0];

            for(int i = 1; i < n - ans; i++){
                sum += nums[i];

                if(sum < mini){
                    mini = sum;
                    index = i;
                }

                sum -= nums[i-1];
            }

            nums[index - 1] = mini;

            while(index + 1 < n - ans){
                nums[index] = nums[index + 1];
                index++;
            }

            ans++;
        }

        for(int i : nums){
            cout<<i<<endl;
        }

        return ans;
    }
};
