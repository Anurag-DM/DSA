// https://www.geeksforgeeks.org/problems/rat-in-a-maze-problem/1
class Solution {
  private:
        void solve(vector<vector<int>> &maze, string output, int x, int y, int n, vector<vector<int>> visited,vector<string> &ans){
            if(x<0 || x>=n || y<0 || y>=n || maze[x][y]==0 || visited[x][y]==1)
                return;

            if(x == n-1 && y == n-1){
                ans.push_back(output);
                return;
            }
            
            visited[x][y] = 1; 

            //right
            output += "R";
            solve(maze, output, x, y+1, n, visited, ans);
            output.pop_back();
            
            //left
            output += "L";
            solve(maze, output, x, y-1, n, visited, ans);
            output.pop_back();
            
            //Up
            output += "U";
            solve(maze, output, x-1, y, n, visited, ans);
            output.pop_back();
            
            //Down
            output += "D";
            solve(maze, output, x+1, y, n, visited, ans);
            output.pop_back();
        }
  public:
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        // code here
        vector<string> ans;
        string output = "";
        int x = 0, y = 0, n = maze.size();
        vector<vector<int>> visited(n, vector<int>(n,0));

        solve(maze, output, x, y, n, visited, ans);

        sort(ans.begin(),ans.end());
        return ans;
    }
};