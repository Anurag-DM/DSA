// 3732. Maximum Product of Three Elements After One Replacement
// Time : O(n)
// Space : O(1)

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi1 = INT_MIN;
        int maxi2 = INT_MIN;

        for(int i : nums){
            int element = abs(i);

            if(element > maxi1){
                maxi2 = maxi1;
                maxi1 = element;
            }
            else if(element >= maxi2)
                maxi2 = element;
        }

        return 1LL * 1e5 * maxi1 * maxi2;
    }
};
