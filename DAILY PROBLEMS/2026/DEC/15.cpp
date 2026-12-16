// 1992. Find All Groups of Farmland
// Time : O(m * n)
// Space : O(m + n)


class Solution {
    void solve(vector<vector<int>>& land, int r1, int c1, int i, int j, int m, int n, vector<vector<int>> &ans){
        if(land[i][j] == 0)
            return;
        
        bool right = true; // true indicates can go right
        bool down = true;

        if(j + 1 >= n || land[i][j+1] == 0)
            right = false;
        else
            solve(land, r1, c1, i, j+1, m, n, ans);


        if(i + 1 >= m || land[i+1][j] == 0)
            down = false;
        else if(right == false)
            solve(land, r1, c1, i + 1, j, m, n, ans);
        

        if(right == false && down == false)
            ans.push_back({r1, c1, i, j});
    }
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;

        int m = land.size();
        int n = land[0].size();

        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                bool left = false; // false indicates left of the current block is not 1
                bool up = false; 

                if(j - 1 >= 0 && land[i][j-1] == 1)
                    left = true;
                
                if(i - 1 >= 0 && land[i - 1][j] == 1)
                    up = true;

                if(land[i][j] == 1 && left == false && up == false)
                    solve(land, i, j, i, j, m, n, ans);
            }
        }

        return ans;
    }
};
