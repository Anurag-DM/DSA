// 2295. Replace Elements in an Array
// Time : O(n + m)
// Space : O(n + m)

class Solution
{
public:
    vector<int> arrayChange(vector<int> &nums, vector<vector<int>> &operations)
    {
        unordered_map<int, int> mp; // tracks {element, index}

        int n = nums.size();
        int m = operations.size();

        for (int i = 0; i < n; i++)
        {
            mp[nums[i]] = i;
        }

        for (int i = 0; i < m; i++)
        {
            int num = operations[i][0];

            int index = mp[num];
            nums[index] = operations[i][1];

            mp[operations[i][1]] = index;
        }

        return nums;
    }
};