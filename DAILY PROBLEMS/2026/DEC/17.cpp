// 3872. Longest Arithmetic Sequence After Changing At Most One Element
// Time: O(n)
// Space: O(n)
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> left(n, 2);
        vector<int> right(n, 2);

        left[0] = 1;
        right[n-1] = 1;

        int diff = nums[1] - nums[0];

        for(int i = 2; i < n; i++){
            if(nums[i] - nums[i-1] == diff)
                left[i] = left[i-1] + 1;
            else
                diff = nums[i] - nums[i-1];
        }

        diff = nums[n-1] - nums[n-2];

        for(int i = n-3; i>= 0; i--){
            if(nums[i + 1] - nums[i] == diff)
                right[i] = right[i+1] + 1;
            else
                diff = nums[i+1] - nums[i];
        }

        // case 1 extension
        int ans = min(ranges::max(left) + 1, n);

        //case 2 modification of middle element to join 2 chains
        for(int i = 1; i < n - 1; i++){
            int prevdiff, nextdiff;
            bool flag1 = false, flag2 = false;

            if(i - 2 >= 0){
                flag1 = true;
                prevdiff = nums[i-1] - nums[i-2];
            }
            
            if(i + 2 < n){
                flag2 = true;
                nextdiff = nums[i + 2] - nums[i+1];
            }

            if(flag1 == false)
                prevdiff = nextdiff;
            else if(flag2 == false)
                nextdiff = prevdiff;
            
            if(prevdiff == nextdiff && nums[i + 1] - nums[i-1] == 2 * prevdiff)
                ans = max(ans, left[i-1] + right[i+1] + 1);
            
            if(nums[i+1] - nums[i-1] == 2*nextdiff)
                ans = max(ans, right[i+1] + 2);
            
            if(nums[i+1] - nums[i-1] == 2*prevdiff)
                ans = max(ans, left[i-1] + 2);
        }

        return ans;
    }
};
